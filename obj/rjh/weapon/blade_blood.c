// 赤血刀 - 人在江湖物品 (blade_blood)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("赤血刀", ({ "blade_blood" }));
    set_weight(12000);
    set("unit", "柄");
    set("long", "這是一柄刀身通紅的大刀，打造它的人想必下了不少功夫\n");
    set("value", 1000);
    set("material", "steel");
    init_blade(30);
    set("weapon_prop/damage", 30);
    set("skill_type", "blade");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出一柄赤血刀握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的赤血刀插回刀鞘。\n");
    setup();
}
