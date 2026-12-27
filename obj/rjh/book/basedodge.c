// 輕功密冊 - 人在江湖物品 (BaseDodge)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("輕功密冊", ({ "basedodge", "book" }));
    set_weight(100);
    set("unit", "本");
    set("long", "一本輕功密冊\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-basedodge",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 200,
    ]));
    set("rjh_require", ([
        "悟性": 20,
        "臂力": 20,
        "根骨": 20,
        "身法": 20,
    ]));
    setup();
}
