// 臭豆腐 - 人在江湖物品 (fnew01)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("臭豆腐", ({ "fnew01" }));
    set_weight(200);
    set("unit", "個");
    set("long", "聽說是萬華的，臭豆腐!!\n");
    set("value", 30);
    set("food_remaining", 5);
    set("food_supply", 75);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
