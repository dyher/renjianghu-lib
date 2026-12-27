// 叛師旗標_xx - 人在江湖物品 (rebel_xx)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("叛師旗標_xx", ({ "rebel_xx" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
