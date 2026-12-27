// 叫化雞 - 人在江湖物品 (jiaohuaji)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("叫化雞", ({ "jiaohuaji" }));
    set_weight(1000);
    set("unit", "只");
    set("long", "一只烤得香噴噴的叫化雞。\n");
    set("value", 1000);
    set("food_remaining", 20);
    set("food_supply", 70);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
