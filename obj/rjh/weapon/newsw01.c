// 君子劍 - 人在江湖物品 (newsw01)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("君子劍", ({ "newsw01" }));
    set_weight(8000);
    set("unit", "柄");
    set("long", "這是一柄正氣凜然的鐵劍。\n");
    set("value", 1000);
    set("material", "steel");
    init_sword(45);
    set("weapon_prop/damage", 45);
    set("skill_type", "sword");
    set("weapon_prop/armor", 15);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出君子劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的君子劍插回劍鞘。\n");
    setup();
}
