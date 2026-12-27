// 金珠 - 人在江湖物品 (gpearl)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("金珠", ({ "gpearl" }));
    set_weight(100);
    set("unit", "粒");
    set("long", "這是一粒金製的小珠。\n");
    set("value", 1);
    setup();
}
