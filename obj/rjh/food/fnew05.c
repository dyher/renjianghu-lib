// 雞肉 - 人在江湖物品 (fnew05)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("雞肉", ({ "fnew05" }));
    set_weight(200);
    set("unit", "串");
    set("long", "雞肉\n");
    set("value", 70);
    set("food_remaining", 5);
    set("food_supply", 50);
    set("water_supply", 50);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
