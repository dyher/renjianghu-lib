// 迷霧刀法秘笈 - 人在江湖物品 (Blade_Fog_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("迷霧刀法秘笈", ({ "blade_fog_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "可學迷霧刀法的秘笈,招式精妙,非人類所能創\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-blade-fog",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "悟性": 25,
        "內力": 50,
    ]));
    setup();
}
