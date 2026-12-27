// 比武棍 - 人在江湖物品 (fightk03)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("比武棍", ({ "fightk03" }));
    set_weight(100);
    set("unit", "把");
    set("long", "比武專用棍\n");
    set("value", 1);
    set("material", "steel");
    init_staff(30);
    set("weapon_prop/damage", 30);
    set("skill_type", "staff");
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出比武棍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的比武棍收了回去\n");
    setup();
}
