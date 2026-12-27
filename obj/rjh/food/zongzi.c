// 粽子 - 人在江湖物品 (zongzi)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("粽子", ({ "zongzi" }));
    set_weight(200);
    set("unit", "只");
    set("long", "一只香噴噴的粽子。\n");
    set("value", 10);
    set("food_remaining", 3);
    set("food_supply", 50);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
