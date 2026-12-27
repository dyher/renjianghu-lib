// 鐵珠 - 人在江湖物品 (ipearl)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("鐵珠", ({ "ipearl" }));
    set_weight(100);
    set("unit", "粒");
    set("long", "這是一粒鐵製的小珠。\n");
    set("value", 1);
    setup();
}
