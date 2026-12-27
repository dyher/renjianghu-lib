// 斷刀 - 人在江湖物品 (newsw11)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("斷刀", ({ "newsw11" }));
    set_weight(9000);
    set("unit", "把");
    set("long", "這是一把出自明教的不知名武器。\n");
    set("value", 9000);
    set("material", "steel");
    init_blade(65);
    set("weapon_prop/damage", 65);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出斷刀握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的斷刀插回腰間。\n");
    setup();
}
