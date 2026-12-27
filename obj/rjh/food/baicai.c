// 白菜 - 人在江湖物品 (baicai)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("白菜", ({ "baicai" }));
    set_weight(200);
    set("unit", "盆");
    set("long", "一盆紅白相間，脆嫩爽口，清香誘人的珊瑚白菜。\n");
    set("value", 10);
    set("food_remaining", 4);
    set("food_supply", 30);
    set("water_supply", 10);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
