// 伏魔劍劍譜 - 人在江湖物品 (Sword_Fumo_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("伏魔劍劍譜", ({ "sword_fumo_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "可學伏魔劍的劍譜。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-sword-fumo",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "臂力": 20,
    ]));
    setup();
}
