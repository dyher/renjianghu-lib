// 惡�犮羺�旗標 - 人在江湖物品 (kvillain_flag)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("惡�犮羺�旗標", ({ "kvillain_flag" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
