// 藥盒 - 人在江湖物品 (box2)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("藥盒", ({ "box2" }));
    set_weight(100);
    set("unit", "個");
    set("long", "這是一個的藥盒。\n");
    set("value", 1);
    setup();
}
