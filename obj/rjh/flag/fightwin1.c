// 切磋揚威旗標 - 人在江湖物品 (fightwin1)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("切磋揚威旗標", ({ "fightwin1" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
