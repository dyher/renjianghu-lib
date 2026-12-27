// 聖火令 - 人在江湖物品 (newsw13)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("聖火令", ({ "newsw13" }));
    set_weight(5000);
    set("unit", "把");
    set("long", "聖火令\n");
    set("value", 10000);
    set("material", "steel");
    init_sword(100);
    set("weapon_prop/damage", 100);
    set("skill_type", "sword");
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出聖火令握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的聖火令插回腰間。\n");
    setup();
}
