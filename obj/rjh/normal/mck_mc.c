// 楊教主的遺命 - 人在江湖物品 (mck_mc)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("楊教主的遺命", ({ "mck_mc" }));
    set_weight(100);
    set("unit", "個");
    set("long", "一封給楊逍的信\n");
    set("value", 1);
    setup();
}
