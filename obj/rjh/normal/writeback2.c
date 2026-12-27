// 朱應天回函 - 人在江湖物品 (writeback2)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("朱應天回函", ({ "writeback2" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封朱應天的回函\n");
    set("value", 1);
    setup();
}
