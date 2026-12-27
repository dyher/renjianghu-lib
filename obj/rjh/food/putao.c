// 葡萄 - 人在江湖物品 (putao)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("葡萄", ({ "putao" }));
    set_weight(200);
    set("unit", "串");
    set("long", "一串水靈靈的葡萄。\n");
    set("value", 10);
    set("food_remaining", 5);
    set("food_supply", 1);
    set("water_supply", 30);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
