// 單刀 - 人在江湖物品 (dandao)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("單刀", ({ "dandao" }));
    set_weight(7000);
    set("unit", "柄");
    set("long", "這是一尋常的單刀，份量大約五、六斤重。\n");
    set("value", 500);
    set("material", "steel");
    init_blade(5);
    set("weapon_prop/damage", 5);
    set("skill_type", "blade");
    set("weapon_prop/armor", 3);
    set("wield_msg", "$N拿起$n。抽出一把明晃晃的單刀握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的單刀插入腰間的刀鞘。\n");
    setup();
}
