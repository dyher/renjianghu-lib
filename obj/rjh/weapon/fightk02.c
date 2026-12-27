// 比武刀 - 人在江湖物品 (fightk02)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("比武刀", ({ "fightk02" }));
    set_weight(100);
    set("unit", "把");
    set("long", "比武專用劍\n");
    set("value", 1);
    set("material", "steel");
    init_blade(30);
    set("weapon_prop/damage", 30);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出比武刀握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的比武刀插回腰間。\n");
    setup();
}
