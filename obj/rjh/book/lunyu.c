// 論語 - 人在江湖物品 (lunyu)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("論語", ({ "lunyu", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "至聖先師孔子所留下的典籍。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-otherliterate",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "悟性": 20,
    ]));
    setup();
}
