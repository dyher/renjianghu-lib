// 才子手秘笈 - 人在江湖物品 (Unarmed_Wit_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("才子手秘笈", ({ "unarmed_wit_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練才子手方法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-unarmed-wit",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 350,
    ]));
    set("rjh_require", ([
        "內力": 100,
    ]));
    setup();
}
