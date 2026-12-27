// 太極劍 - 人在江湖物品 (newsw08)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("太極劍", ({ "newsw08" }));
    set_weight(8000);
    set("unit", "柄");
    set("long", "這是一柄武當宗師所用的鋼劍。\n");
    set("value", 7000);
    set("material", "steel");
    init_sword(35);
    set("weapon_prop/damage", 35);
    set("skill_type", "sword");
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出太極劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的太極劍插回劍鞘。\n");
    setup();
}
