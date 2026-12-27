// 理學任務旗標 - 人在江湖物品 (findbook_flag)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("理學任務旗標", ({ "findbook_flag" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
