// 寶盒 - 人在江湖物品 (box)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("寶盒", ({ "box" }));
    set_weight(100);
    set("unit", "個");
    set("long", "這是一個的寶盒。\n");
    set("value", 1);
    setup();
}
