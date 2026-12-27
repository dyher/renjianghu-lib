// 烤鴨 - 人在江湖物品 (kaoya)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("烤鴨", ({ "kaoya" }));
    set_weight(500);
    set("unit", "隻");
    set("long", "一只肥得流油的北京烤鴨。\n");
    set("value", 200);
    set("food_remaining", 10);
    set("food_supply", 200);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
