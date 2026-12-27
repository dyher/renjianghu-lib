// 迷魂山任務旗標 - 人在江湖物品 (black_flag)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("迷魂山任務旗標", ({ "black_flag" }));
    set_weight(100);
    set("unit", "個");
    set("long", "迷魂山任務旗標\n");
    set("value", 1);
    setup();
}
