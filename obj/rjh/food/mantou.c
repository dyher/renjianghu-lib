// 饅頭 - 人在江湖物品 (mantou)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("饅頭", ({ "mantou" }));
    set_weight(200);
    set("unit", "個");
    set("long", "一個香噴噴、熱騰騰的大饅頭。\n");
    set("value", 1);
    set("food_remaining", 2);
    set("food_supply", 45);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
