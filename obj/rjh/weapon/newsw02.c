// 淑女劍 - 人在江湖物品 (newsw02)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("淑女劍", ({ "newsw02" }));
    set_weight(5000);
    set("unit", "柄");
    set("long", "這是一柄玉心非凡的鐵劍。\n");
    set("value", 1000);
    set("material", "steel");
    init_sword(35);
    set("weapon_prop/damage", 35);
    set("skill_type", "sword");
    set("weapon_prop/armor", 15);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出淑女劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的淑女劍插回劍鞘。\n");
    setup();
}
