// 包子 - 人在江湖物品 (baozi)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("包子", ({ "baozi" }));
    set_weight(200);
    set("unit", "個");
    set("long", "一個香噴噴的肉包子。\n");
    set("value", 5);
    set("food_remaining", 3);
    set("food_supply", 30);
    set("water_supply", 10);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
