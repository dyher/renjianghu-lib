// 香雞排 - 人在江湖物品 (fnew02)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("香雞排", ({ "fnew02" }));
    set_weight(200);
    set("unit", "塊");
    set("long", "好吃的香雞排!!\n");
    set("value", 35);
    set("food_remaining", 10);
    set("food_supply", 50);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
