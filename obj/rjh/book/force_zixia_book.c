// 紫霞神功秘笈 - 人在江湖物品 (Force_Zixia_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("紫霞神功秘笈", ({ "force_zixia_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "能習得紫霞神功的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-force-zixia",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 300,
    ]));
    setup();
}
