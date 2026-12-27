// 牛皮酒袋 - 人在江湖物品 (niupibag)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_LIQUID;
void create()
{
    set_name("牛皮酒袋", ({ "niupibag" }));
    set_weight(1500);
    set("unit", "個");
    set("long", "一個用來裝米酒的大酒袋，大概裝得八、九升的酒。\n");
    set("value", 50);
    set("max_liquid", 50);
    set("liquid/name", "牛皮酒袋");
    set("liquid/remaining", 50);
}
void init()
{
    add_action("do_drink", "drink");
    add_action("do_drink", "use");
    add_action("do_fill", "fill");
}
