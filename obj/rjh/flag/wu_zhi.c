// 吳志任務旗標 - 人在江湖物品 (wu_zhi)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("吳志任務旗標", ({ "wu_zhi" }));
    set_weight(100);
    set("unit", "個");
    set("long", "重量\n");
    set("value", 1);
    setup();
}
