// 蝕骨銀刀 - 人在江湖物品 (newsw10)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("蝕骨銀刀", ({ "newsw10" }));
    set_weight(8000);
    set("unit", "柄");
    set("long", "這是一柄邪氣的蝕骨銀刀。\n");
    set("value", 1000);
    set("material", "steel");
    init_blade(45);
    set("weapon_prop/damage", 45);
    set("skill_type", "blade");
    set("weapon_prop/armor", 15);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出蝕骨銀刀握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的蝕骨銀刀插回腰間。\n");
    setup();
}
