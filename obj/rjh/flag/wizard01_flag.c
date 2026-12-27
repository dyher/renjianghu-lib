// 降頭師任務旗標 - 人在江湖物品 (wizard01_flag)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("降頭師任務旗標", ({ "wizard01_flag" }));
    set_weight(100);
    set("unit", "個");
    set("long", "一件名為降頭師任務旗標的物品。\n");
    set("value", 1);
    setup();
}
