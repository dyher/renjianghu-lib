// 戒刀 - 人在江湖物品 (jiedao)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("戒刀", ({ "jiedao" }));
    set_weight(7000);
    set("unit", "把");
    set("long", "這是一柄尺半長的戒刀，刀光閃閃，入手沉重，似是精鐵打成。\n");
    set("value", 500);
    set("material", "steel");
    init_blade(30);
    set("weapon_prop/damage", 30);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。抽出一把明晃晃的戒刀握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的戒刀插入腰間的刀鞘。\n");
    setup();
}
