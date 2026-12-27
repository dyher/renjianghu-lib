// 流寇計數器 - 人在江湖物品 (robber_counter)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("流寇計數器", ({ "robber_counter" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
