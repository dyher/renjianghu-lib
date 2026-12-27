// 哈密瓜 - 人在江湖物品 (hamigua)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("哈密瓜", ({ "hamigua" }));
    set_weight(300);
    set("unit", "顆");
    set("long", "一顆來自西域的香甜哈密瓜。\n");
    set("value", 100);
    set("food_remaining", 8);
    set("food_supply", 30);
    set("water_supply", 30);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
