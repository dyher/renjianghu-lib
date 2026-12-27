// 風雲手祕笈 - 人在江湖物品 (Hand_Fengyun_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("風雲手祕笈", ({ "hand_fengyun_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練風雲手方法的祕笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-hand-fengyun",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "身法": 10,
        "內力": 200,
    ]));
    setup();
}
