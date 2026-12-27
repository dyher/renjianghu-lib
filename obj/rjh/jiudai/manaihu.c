// 馬奶酒壺 - 人在江湖物品 (manaihu)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_LIQUID;
void create()
{
    set_name("馬奶酒壺", ({ "manaihu" }));
    set_weight(750);
    set("unit", "只");
    set("long", "一只用來裝馬奶酒的大酒壺。\n");
    set("value", 10);
    set("max_liquid", 40);
    set("liquid/name", "馬奶酒壺");
    set("liquid/remaining", 40);
}
void init()
{
    add_action("do_drink", "drink");
    add_action("do_drink", "use");
    add_action("do_fill", "fill");
}
