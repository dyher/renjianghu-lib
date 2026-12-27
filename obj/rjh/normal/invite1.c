// 朱嶽麓邀請函 - 人在江湖物品 (invite1)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("朱嶽麓邀請函", ({ "invite1" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封給朱嶽麓的邀請函\n");
    set("value", 1);
    setup();
}
