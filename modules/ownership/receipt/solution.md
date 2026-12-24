```blood
namespace lab

pub struct Receipt { pub name: str, pub summary: str }
priv fn kits(boxes: u64) -> u64 { boxes * 4 }

pub fn receipt(site: str, boxes: u64) -> Receipt {
    let total = kits(boxes)
    Receipt { name: site.clone(), summary: "$site: $total" }
}
```
