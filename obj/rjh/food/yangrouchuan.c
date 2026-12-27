// 羊肉串 - 人在江湖物品 (yangrouchuan)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("羊肉串", ({ "yangrouchuan" }));
    set_weight(200);
    set("unit", "串");
    set("long", "一串香噴噴的羊肉串，上面沾滿了孜然和辣椒面。\n");
    set("value", 20);
    set("food_remaining", 3);
    set("food_supply", 65);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
