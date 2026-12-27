// 雪花糕 - 人在江湖物品 (cake)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("雪花糕", ({ "cake" }));
    set_weight(250);
    set("unit", "塊");
    set("long", "這是一塊精致可口的小點心，似雪花般柔軟。可好吃啦。\n");
    set("value", 100);
    set("food_remaining", 5);
    set("food_supply", 50);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
