// 華山劍 - 人在江湖物品 (newsw06)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("華山劍", ({ "newsw06" }));
    set_weight(8000);
    set("unit", "柄");
    set("long", "這是一柄華山派歷代前輩慣用的長劍。\n");
    set("value", 6000);
    set("material", "steel");
    init_sword(30);
    set("weapon_prop/damage", 30);
    set("skill_type", "sword");
    set("weapon_prop/armor", 15);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出華山劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的華山劍插回劍鞘。\n");
    setup();
}
