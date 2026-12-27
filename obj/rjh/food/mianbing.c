// 麵餅 - 人在江湖物品 (mianbing)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("麵餅", ({ "mianbing" }));
    set_weight(200);
    set("unit", "個");
    set("long", "這是維吾爾族人日常吃的一種面餅。\n");
    set("value", 15);
    set("food_remaining", 4);
    set("food_supply", 30);
    set("water_supply", 0);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
