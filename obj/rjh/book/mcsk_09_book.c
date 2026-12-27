// 鷹爪功密笈 - 人在江湖物品 (mcsk_09_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("鷹爪功密笈", ({ "mcsk_09_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "明教書籍\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-mcsk-09",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 600,
    ]));
    set("rjh_require", ([
        "悟性": 30,
        "臂力": 30,
        "根骨": 30,
        "身法": 20,
        "內力": 100,
    ]));
    setup();
}
