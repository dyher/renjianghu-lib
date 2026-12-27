// 斷憂劍 - 人在江湖物品 (sword_du)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("斷憂劍", ({ "sword_du" }));
    set_weight(10000);
    set("unit", "柄");
    set("long", "這是一柄亮晃晃的鋼劍，卻不知是哪位高僧使的兵刃。\n");
    set("value", 1000);
    set("material", "steel");
    init_sword(40);
    set("weapon_prop/damage", 40);
    set("skill_type", "sword");
    set("weapon_prop/armor", 7);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出斷憂劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的斷憂劍插回劍鞘。\n");
    setup();
}
