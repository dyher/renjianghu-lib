// 切磋鎮遠旗標 - 人在江湖物品 (fightwin2)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("切磋鎮遠旗標", ({ "fightwin2" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
