// 乾坤大挪移密笈 - 人在江湖物品 (mcsk_08_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("乾坤大挪移密笈", ({ "mcsk_08_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "明教密冊\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-mcsk-08",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 300,
    ]));
    set("rjh_require", ([
        "悟性": 30,
        "臂力": 30,
        "根骨": 30,
        "身法": 30,
        "內力": 120,
    ]));
    setup();
}
