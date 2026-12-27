// 楊過下落 - 人在江湖物品 (findin)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("楊過下落", ({ "findin" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
