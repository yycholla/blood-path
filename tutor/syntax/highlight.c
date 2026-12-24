#include <tree_sitter/api.h>
#include <string.h>

const TSLanguage *tree_sitter_blood(void);
static const char patterns[] =
#include "patterns.inc"
;

// Classes shared with syntax.blood. Uncaptured bytes use the field foreground.
static uint8_t tone(const char *name, uint32_t n) {
#define GROUP(s) (n >= sizeof(s)-1 && !memcmp(name, s, sizeof(s)-1) && (n == sizeof(s)-1 || name[sizeof(s)-1] == '.'))
    if (GROUP("keyword")) return 1;
    if (GROUP("comment")) return 2;
    if (GROUP("string.escape") || GROUP("string.special")) return 3;
    if (GROUP("string")) return 4;
    if (GROUP("number") || GROUP("boolean")) return 5;
    if (GROUP("type") || GROUP("constructor") || GROUP("variant")) return 6;
    if (GROUP("operator") || GROUP("punctuation")) return 7;
    if (GROUP("attribute")) return 3;
    return 0;
#undef GROUP
}

void tutor_highlight(const uint8_t *src, size_t len, uint8_t *colors, size_t cap) {
    if (!len || len > UINT32_MAX || cap < len) return;
    const TSLanguage *lang = tree_sitter_blood();
    static _Thread_local TSQuery *query;
    if (!query) {
        uint32_t offset;
        TSQueryError error;
        query = ts_query_new(lang, patterns, sizeof(patterns)-1, &offset, &error);
        if (!query) return;
    }
    TSParser *parser = ts_parser_new();
    if (!ts_parser_set_language(parser, lang)) { ts_parser_delete(parser); return; }
    TSTree *tree = ts_parser_parse_string(parser, NULL, (const char *)src, len);
    ts_parser_delete(parser);
    if (!tree) return;
    TSQueryCursor *cursor = ts_query_cursor_new();
    ts_query_cursor_exec(cursor, query, ts_tree_root_node(tree));
    TSQueryMatch match;
    uint32_t index;
    while (ts_query_cursor_next_capture(cursor, &match, &index)) {
        TSQueryCapture c = match.captures[index];
        uint32_t n, start = ts_node_start_byte(c.node), end = ts_node_end_byte(c.node);
        const char *name = ts_query_capture_name_for_id(query, c.index, &n);
        uint8_t color = tone(name, n);
        if (color && start < end && end <= len) memset(colors+start, color, end-start);
    }
    ts_query_cursor_delete(cursor);
    ts_tree_delete(tree);
}

// Locate a direct local in the selected function, ignoring comments,
// other functions and nested scopes. Observe it just before the final
// statement, after any loops and assignments have finished.
static TSNode field_of(TSNode node, const char *key) {
    return ts_node_child_by_field_name(node, key, strlen(key));
}
static bool node_matches(TSNode node, const uint8_t *src, const uint8_t *text, size_t n) {
    return !ts_node_is_null(node) && ts_node_end_byte(node)-ts_node_start_byte(node)==n &&
           !memcmp(src+ts_node_start_byte(node),text,n);
}
void tutor_preview_binding(const uint8_t *src, size_t len, const uint8_t *fn, size_t flen,
                           const uint8_t *name, size_t n, uint32_t *points, size_t cap) {
    if (!len || len > UINT32_MAX || cap < 2) return;
    TSParser *parser = ts_parser_new();
    ts_parser_set_language(parser, tree_sitter_blood());
    TSTree *tree = ts_parser_parse_string(parser,NULL,(const char *)src,len);
    ts_parser_delete(parser);
    if (!tree) return;
    TSNode root = ts_tree_root_node(tree);
    for (uint32_t i=0; i<ts_node_named_child_count(root); ++i) {
        TSNode item = ts_node_named_child(root,i);
        if (strcmp(ts_node_type(item),"fn_item") ||
            !node_matches(field_of(item,"name"),src,fn,flen)) continue;
        TSNode body = field_of(item,"body"), args = field_of(item,"parameters");
        if (ts_node_is_null(body) || ts_node_is_null(args) || ts_node_has_error(item)) break;
        uint32_t binding = 0, tail = 0;
        for (uint32_t j=0; j<ts_node_named_child_count(body); ++j) {
            TSNode stmt = ts_node_named_child(body,j);
            if (strcmp(ts_node_type(stmt),"statement")) continue;
            tail = ts_node_start_byte(stmt);
            TSNode decl = ts_node_named_child(stmt,0);
            if (!ts_node_is_null(decl) && !strcmp(ts_node_type(decl),"let_statement") &&
                node_matches(field_of(decl,"pattern"),src,name,n)) binding = tail;
        }
        if (binding && binding < tail) {
            points[0] = ts_node_start_byte(args)+1;
            points[1] = tail;
        }
        break;
    }
    ts_tree_delete(tree);
}

#include "technique.h"
