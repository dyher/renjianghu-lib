// 反兩儀刀法刀譜 - 人在江湖物品 (Blade_Fanliangyi_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("反兩儀刀法刀譜", ({ "blade_fanliangyi_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "華山派反兩儀刀法的刀譜\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-blade-fanliangyi",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 100,
    ]));
    setup();
}
