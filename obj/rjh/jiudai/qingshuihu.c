// 清水葫蘆 - 人在江湖物品 (qingshuihu)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_LIQUID;
void create()
{
    set_name("清水葫蘆", ({ "qingshuihu" }));
    set_weight(500);
    set("unit", "個");
    set("long", "一個用葫蘆制成的水壺。\n");
    set("value", 10);
    set("max_liquid", 25);
    set("liquid/name", "清水葫蘆");
    set("liquid/remaining", 25);
}
void init()
{
    add_action("do_drink", "drink");
    add_action("do_drink", "use");
    add_action("do_fill", "fill");
}
