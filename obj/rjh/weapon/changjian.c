// 長劍 - 人在江湖物品 (changjian)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("長劍", ({ "changjian" }));
    set_weight(9000);
    set("unit", "柄");
    set("long", "這是一柄普通的精鋼劍，一般的劍客都配帶此劍。\n");
    set("value", 2000);
    set("material", "steel");
    init_sword(10);
    set("weapon_prop/damage", 10);
    set("skill_type", "sword");
    set("weapon_prop/armor", 5);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出一柄長劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的長劍插回劍鞘。\n");
    setup();
}
