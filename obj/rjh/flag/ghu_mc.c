// 奇標二_mc - 人在江湖物品 (ghu_mc)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("奇標二_mc", ({ "ghu_mc" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
