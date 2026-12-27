// 甲 - 人在江湖物品 (jia)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("甲", ({ "jia" }));
    set_weight(1000);
    set("unit", "件");
    set("long", "普通的甲。\n");
    set("value", 600);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 1);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將甲拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將甲脫下來。\n");
    setup();
}
