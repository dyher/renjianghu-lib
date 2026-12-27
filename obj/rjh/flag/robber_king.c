// 山賊頭目旗標 - 人在江湖物品 (robber_king)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("山賊頭目旗標", ({ "robber_king" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
