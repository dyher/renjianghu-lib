// 木刀 - 人在江湖物品 (mudao)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("木刀", ({ "mudao" }));
    set_weight(3000);
    set("unit", "把");
    set("long", "這是一柄木製的短刀。\n");
    set("value", 1);
    set("material", "steel");
    init_blade(5);
    set("weapon_prop/damage", 5);
    set("skill_type", "blade");
    set("weapon_prop/armor", 1);
    set("wield_msg", "$N拿起$n。拿出一把木刀，握在手中。\n");
    set("unwield_msg", "$N放下$n。放下手中的木刀。\n");
    setup();
}
