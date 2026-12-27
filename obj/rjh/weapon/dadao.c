// 大刀 - 人在江湖物品 (dadao)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("大刀", ({ "dadao" }));
    set_weight(11000);
    set("unit", "柄");
    set("long", "這是一柄亮晃晃的大刀。\n");
    set("value", 2000);
    set("material", "steel");
    init_blade(10);
    set("weapon_prop/damage", 10);
    set("skill_type", "blade");
    set("weapon_prop/armor", 5);
    set("wield_msg", "$N拿起$n。「唰」的一聲從背後撥出一柄大刀。\n");
    set("unwield_msg", "$N放下$n。將手中的大刀插回背後。\n");
    setup();
}
