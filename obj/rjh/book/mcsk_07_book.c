// 虎爪手密笈 - 人在江湖物品 (mcsk_07_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("虎爪手密笈", ({ "mcsk_07_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "明教書籍\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-mcsk-07",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 1000,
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
