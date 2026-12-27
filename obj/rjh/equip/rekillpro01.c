// 狂虎靴 - 人在江湖物品 (rekillpro01)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/boots";
void create()
{
    set_name("狂虎靴", ({ "rekillpro01" }));
    set_weight(100);
    set("unit", "雙");
    set("long", "比武初入江湖組第一的證明\n");
    set("value", 1);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 10);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將狂虎靴拿出來穿在腳上。\n");
    set("remove_msg", "$N卸下$n。將狂虎靴脫下來。\n");
    setup();
}
