// 叛師旗標_mc - 人在江湖物品 (rebel_mc)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("叛師旗標_mc", ({ "rebel_mc" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
