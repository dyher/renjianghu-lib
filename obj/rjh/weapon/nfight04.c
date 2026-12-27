// 比武扇 - 人在江湖物品 (nfight04)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/dagger";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("比武扇", ({ "nfight04" }));
    set_weight(100);
    set("unit", "根");
    set("long", "人湖比武大會專用比武扇\n");
    set("value", 1);
    set("material", "steel");
    init_dagger(40);
    set("weapon_prop/damage", 40);
    set("skill_type", "dagger");
    set("wield_msg", "$N拿起$n。你抽出比武扇\n");
    set("unwield_msg", "$N放下$n。你將比武扇收了回去\n");
    setup();
}
