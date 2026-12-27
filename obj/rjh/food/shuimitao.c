// 水蜜桃 - 人在江湖物品 (shuimitao)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("水蜜桃", ({ "shuimitao" }));
    set_weight(200);
    set("unit", "個");
    set("long", "一個水靈新鮮的水蜜桃，跟小翠的臉蛋兒一樣紅艷可人。\n");
    set("value", 10);
    set("food_remaining", 2);
    set("food_supply", 30);
    set("water_supply", 20);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
