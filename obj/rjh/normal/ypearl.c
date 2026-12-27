// 銅珠 - 人在江湖物品 (ypearl)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("銅珠", ({ "ypearl" }));
    set_weight(100);
    set("unit", "粒");
    set("long", "這是一粒銅製的小珠。\n");
    set("value", 1);
    setup();
}
