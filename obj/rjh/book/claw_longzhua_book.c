// 龍爪功秘笈 - 人在江湖物品 (Claw_Longzhua_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("龍爪功秘笈", ({ "claw_longzhua_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "可學龍爪功的秘笈。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-claw-longzhua",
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
