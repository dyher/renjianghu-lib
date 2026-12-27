// 西域來的信 - 人在江湖物品 (later_mc)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("西域來的信", ({ "later_mc" }));
    set_weight(100);
    set("unit", "個");
    set("long", "一封給楊教主的信\n");
    set("value", 1);
    setup();
}
