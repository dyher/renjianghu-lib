// 鋼刀 - 人在江湖物品 (gangdao)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("鋼刀", ({ "gangdao" }));
    set_weight(11000);
    set("unit", "柄");
    set("long", "這是一柄亮晃晃的鋼刀，普通官兵的常備武器。\n");
    set("value", 3000);
    set("material", "steel");
    init_blade(20);
    set("weapon_prop/damage", 20);
    set("skill_type", "blade");
    set("weapon_prop/armor", 5);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出一柄鋼刀握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的鋼刀插回刀鞘。\n");
    setup();
}
