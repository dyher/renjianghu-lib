// 朱應天邀請函 - 人在江湖物品 (invite2)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("朱應天邀請函", ({ "invite2" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封給朱應天的邀請函\n");
    set("value", 1);
    setup();
}
