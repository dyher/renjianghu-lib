// 比武扇 - 人在江湖物品 (fightk04)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/dagger";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("比武扇", ({ "fightk04" }));
    set_weight(100);
    set("unit", "把");
    set("long", "比武專用扇\n");
    set("value", 1);
    set("material", "steel");
    init_dagger(30);
    set("weapon_prop/damage", 30);
    set("skill_type", "dagger");
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出比武扇握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的比武扇收了回去\n");
    setup();
}
