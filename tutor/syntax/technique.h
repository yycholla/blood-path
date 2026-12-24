// Included by highlight.c so syntax checks use the editor's exact grammar.
// Only inspect the named function body. Text inside comments and string
// contents never counts as a use, but real interpolation expressions do.
#include <stdlib.h>

static bool kind_is(TSNode node, const char *kind) {
    return !ts_node_is_null(node) && !strcmp(ts_node_type(node), kind);
}

typedef struct {
    const uint8_t *source, *target;
    size_t length;
    const char *kind;
    bool exhausted;
} Technique;

static bool target_is(Technique *rule, TSNode node) {
    return node_matches(node, rule->source, rule->target, rule->length);
}

static bool is_loop(TSNode n) {
    return kind_is(n,"for_expr") || kind_is(n,"while_expr") || kind_is(n,"loop_expr");
}

static bool is_call(Technique *rule, TSNode node) {
    if (!kind_is(node,"call_expr") && !kind_is(node,"generic_call_expr")) return false;
    TSNode fn = field_of(node,"function");
    if (kind_is(fn,"member_expr")) fn = field_of(fn,"property");
    return target_is(rule,fn);
}

static bool is_use(Technique *rule, TSNode node) {
    if (kind_is(node,"path")) return target_is(rule,node);
    if (!kind_is(node,"interpolation_name")) return false;
    uint32_t start = ts_node_start_byte(node)+1;
    return ts_node_end_byte(node)-start == rule->length &&
           !memcmp(rule->source+start,rule->target,rule->length);
}

static int occurrences(Technique *r, TSNode n, unsigned depth, bool in_loop) {
    if (ts_node_is_null(n)) return 0;
    if (depth > 256) { r->exhausted = true; return 0; }
    if (kind_is(n,"fn_item") || kind_is(n,"closure")) return 0;
    const char *k = r->kind;
    bool loop = is_loop(n);
    int count = 0;
    if (!strcmp(k,"use")) {
        if (kind_is(n,"let_statement")) return occurrences(r,field_of(n,"value"),depth+1,in_loop);
        count = is_use(r,n);
    } else if (!strcmp(k,"call")) count = is_call(r,n);
    else if (!strcmp(k,"loop_call")) count = in_loop && is_call(r,n);
    else if (!strcmp(k,"loop")) count = loop;
    else if (!strcmp(k,"loop_return")) count = in_loop && kind_is(n,"return_expr");
    else if (!strcmp(k,"match")) count = kind_is(n,"match_expr");
    else if (!strcmp(k,"interpolate"))
        count = kind_is(n,"interpolation_name") || kind_is(n,"interpolation_expression");
    else if (!strcmp(k,"number") && kind_is(n,"number")) {
        const uint8_t *text = r->source + ts_node_start_byte(n);
        size_t length = ts_node_end_byte(n) - ts_node_start_byte(n);
        count = target_is(r,n) || (length == r->length+3 &&
            !memcmp(text,r->target,r->length) && !memcmp(text+r->length,"u64",3));
    }
    else if (!strcmp(k,"provider") && kind_is(n,"provide_expr")) {
        for (uint32_t i=0; i<ts_node_named_child_count(n); i++) {
            TSNode entry = ts_node_named_child(n,i);
            if (target_is(r,entry)) count++;
        }
    }
    for (uint32_t i=0; i<ts_node_named_child_count(n); ++i)
        count += occurrences(r,ts_node_named_child(n,i),depth+1,in_loop || loop);
    return count;
}

// Walk backwards from the final expression through direct let bindings.
// Exclude discarded expressions and unused locals. This is a syntactic
// dependency check, not control-flow analysis or proof of runtime behavior.
static int result_count(Technique *r, TSNode body, bool binding) {
    uint32_t size = ts_node_named_child_count(body);
    if (!size) return 0;
    // Bound the backward search on unusually large pasted programs.
    if (size > 1024) return -1;
    TSNode *uses = calloc(size,sizeof(*uses));
    if (!uses) return -1;
    uint32_t used = 0;
    int count = 0;
    for (uint32_t i=size; i>0; --i) {
        TSNode stmt = ts_node_named_child(body,i-1);
        if (!kind_is(stmt,"statement")) continue;
        if (!used) { uses[used++] = stmt; continue; }
        TSNode decl = ts_node_named_child(stmt,0);
        if (!kind_is(decl,"let_statement")) continue;
        TSNode name = field_of(decl,"pattern");
        if (ts_node_is_null(name)) continue;
        Technique ref = {r->source,r->source+ts_node_start_byte(name),
                         ts_node_end_byte(name)-ts_node_start_byte(name),"use",false};
        for (uint32_t j=0; j<used; ++j) {
            if (occurrences(&ref,uses[j],0,false)) {
                if (binding && target_is(r,name)) count++;
                uses[used++] = field_of(decl,"value");
                break;
            }
        }
        if (ref.exhausted) r->exhausted = true;
    }
    if (!binding) for (uint32_t i=0; i<used; ++i) count += occurrences(r,uses[i],0,false);
    free(uses);
    return count;
}

int32_t tutor_preview_count(const uint8_t *src, size_t len, const uint8_t *fn, size_t flen,
                            const uint8_t *kind, size_t klen, const uint8_t *target, size_t tlen) {
    if (!len || len > UINT32_MAX || !klen || klen >= 32) return -1;
    char key[32] = {0};
    memcpy(key,kind,klen);
    TSParser *parser = ts_parser_new();
    if (!parser) return -1;
    bool ready = ts_parser_set_language(parser,tree_sitter_blood());
    TSTree *tree = ready ? ts_parser_parse_string(parser,NULL,(const char *)src,len) : NULL;
    ts_parser_delete(parser);
    if (!tree) return -1;
    TSNode root = ts_tree_root_node(tree);
    int count = -2;
    for (uint32_t i=0; i<ts_node_named_child_count(root); ++i) {
        TSNode item = ts_node_named_child(root,i);
        if (!kind_is(item,"fn_item") || !node_matches(field_of(item,"name"),src,fn,flen)) continue;
        TSNode body = field_of(item,"body");
        if (ts_node_is_null(body) || ts_node_has_error(item)) { count = -1; break; }
        Technique rule = {src,target,tlen,key,false};
        if (!strcmp(key,"binding")) count = result_count(&rule,body,true);
        else if (!strncmp(key,"result_",7)) {
            rule.kind = key+7;
            count = result_count(&rule,body,false);
        } else count = occurrences(&rule,body,0,false);
        if (rule.exhausted) count = -1;
        break;
    }
    ts_tree_delete(tree);
    return count;
}
