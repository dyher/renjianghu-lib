// 切磋天道旗標 - 人在江湖物品 (fightwin3)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("切磋天道旗標", ({ "fightwin3" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
