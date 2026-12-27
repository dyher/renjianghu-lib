// 找楊過 - 人在江湖物品 (findio)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("找楊過", ({ "findio" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
