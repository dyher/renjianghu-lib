// 朱嶽麓回函 - 人在江湖物品 (writeback1)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("朱嶽麓回函", ({ "writeback1" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封朱嶽麓的回函\n");
    set("value", 1);
    setup();
}
