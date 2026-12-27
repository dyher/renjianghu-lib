// 椰子 - 人在江湖物品 (fnew04)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("椰子", ({ "fnew04" }));
    set_weight(200);
    set("unit", "顆");
    set("long", "一顆從南海運到內陸的水果\n");
    set("value", 30);
    set("food_remaining", 5);
    set("food_supply", 1);
    set("water_supply", 50);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
