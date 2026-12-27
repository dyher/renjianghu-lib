// 四神鎧甲 - 人在江湖物品 (shinwujia)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("四神鎧甲", ({ "shinwujia" }));
    set_weight(10000);
    set("unit", "件");
    set("long", "這是傳說中的四神鎧甲。\n");
    set("value", 10);
    set("armor_prop/armor", 20);
    set("armor_prop/force", 2);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將四神鎧甲拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將四神鎧甲脫下來。\n");
    setup();
}
