// 密宗大手印秘笈 - 人在江湖物品 (Unarmed_Mizhong_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("密宗大手印秘笈", ({ "unarmed_mizhong_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "可學密宗大手印的秘笈。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-unarmed-mizhong",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 500,
    ]));
    set("rjh_require", ([
        "悟性": 20,
        "臂力": 20,
        "根骨": 20,
        "身法": 20,
        "內力": 100,
    ]));
    setup();
}
