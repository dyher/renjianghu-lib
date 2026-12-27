// 鋼劍 - 人在江湖物品 (gangjian)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("鋼劍", ({ "gangjian" }));
    set_weight(11000);
    set("unit", "柄");
    set("long", "這是一柄亮晃晃的鋼劍，普通官兵的常備武器。\n");
    set("value", 3000);
    set("material", "steel");
    init_sword(20);
    set("weapon_prop/damage", 20);
    set("skill_type", "sword");
    set("weapon_prop/armor", 5);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出一柄鋼劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的鋼劍插回劍鞘。\n");
    setup();
}
