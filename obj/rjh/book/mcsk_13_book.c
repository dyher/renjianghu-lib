// 密冊 - 人在江湖物品 (mcsk_13_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("密冊", ({ "mcsk_13_book", "book" }));
    set_weight(1000);
    set("unit", "本");
    set("long", "密冊\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-mcsk-13",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 100,
    ]));
    set("rjh_require", ([
        "悟性": 40,
        "臂力": 40,
        "根骨": 40,
        "身法": 40,
        "內力": 300,
    ]));
    setup();
}
