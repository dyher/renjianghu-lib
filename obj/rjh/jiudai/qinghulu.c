// 青葫蘆 - 人在江湖物品 (qinghulu)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_LIQUID;
void create()
{
    set_name("青葫蘆", ({ "qinghulu" }));
    set_weight(750);
    set("unit", "個");
    set("long", "這是一個碧綠色的葫蘆。\n");
    set("value", 10);
    set("max_liquid", 35);
    set("liquid/name", "青葫蘆");
    set("liquid/remaining", 35);
}
void init()
{
    add_action("do_drink", "drink");
    add_action("do_drink", "use");
    add_action("do_fill", "fill");
}
