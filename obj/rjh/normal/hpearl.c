// 銀珠 - 人在江湖物品 (hpearl)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("銀珠", ({ "hpearl" }));
    set_weight(100);
    set("unit", "粒");
    set("long", "這是一粒銀製的小珠。\n");
    set("value", 1);
    setup();
}
