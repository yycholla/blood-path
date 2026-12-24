```blood
namespace lab

pub struct Site { pub name: str, pub code: u64 }

pub fn badge(site: Site) -> str {
    "${site.name} #${site.code}"
}
```
