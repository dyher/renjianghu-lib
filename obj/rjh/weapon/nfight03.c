// 比武棍 - 人在江湖物品 (nfight03)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("比武棍", ({ "nfight03" }));
    set_weight(100);
    set("unit", "根");
    set("long", "人湖比武大會專用比武棍\n");
    set("value", 1);
    set("material", "steel");
    init_staff(40);
    set("weapon_prop/damage", 40);
    set("skill_type", "staff");
    set("wield_msg", "$N拿起$n。你抽出比武棍\n");
    set("unwield_msg", "$N放下$n。你將比武棍收了回去\n");
    setup();
}
