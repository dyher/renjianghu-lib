// 拷鹵豬 - 人在江湖物品 (fnew06)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("拷鹵豬", ({ "fnew06" }));
    set_weight(200);
    set("unit", "串");
    set("long", "拷鹵豬\n");
    set("value", 70);
    set("food_remaining", 10);
    set("food_supply", 100);
    set("water_supply", 100);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
