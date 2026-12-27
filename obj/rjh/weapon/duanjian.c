// 短劍 - 人在江湖物品 (duanjian)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("短劍", ({ "duanjian" }));
    set_weight(5000);
    set("unit", "柄");
    set("long", "這是一柄劍身短小的精鋼劍，一般的劍客都配帶此劍。。\n");
    set("value", 700);
    set("material", "steel");
    init_sword(5);
    set("weapon_prop/damage", 5);
    set("skill_type", "sword");
    set("weapon_prop/armor", 5);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出一柄短劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的短劍插回劍鞘。\n");
    setup();
}
