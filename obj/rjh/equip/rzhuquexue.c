// 朱雀靴 - 人在江湖物品 (rzhuquexue)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/boots";
void create()
{
    set_name("朱雀靴", ({ "rzhuquexue" }));
    set_weight(5000);
    set("unit", "雙");
    set("long", "這是傳說中的朱雀靴。\n");
    set("value", 10000);
    set("armor_prop/armor", 25);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", -15);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將朱雀靴拿出來穿在腳上。\n");
    set("remove_msg", "$N卸下$n。將朱雀靴脫下來。\n");
    setup();
}
