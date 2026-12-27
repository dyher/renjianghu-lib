// 石珠 - 人在江湖物品 (spearl)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("石珠", ({ "spearl" }));
    set_weight(100);
    set("unit", "粒");
    set("long", "這是一粒石製的小珠。\n");
    set("value", 1);
    setup();
}
