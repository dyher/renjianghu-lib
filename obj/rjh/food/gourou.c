// 紅燒狗肉 - 人在江湖物品 (gourou)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("紅燒狗肉", ({ "gourou" }));
    set_weight(300);
    set("unit", "碗");
    set("long", "一碗香噴噴的紅燒狗肉。\n");
    set("value", 200);
    set("food_remaining", 4);
    set("food_supply", 80);
    set("water_supply", 10);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
