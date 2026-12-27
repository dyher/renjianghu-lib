// 比武刀 - 人在江湖物品 (nfight02)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("比武刀", ({ "nfight02" }));
    set_weight(100);
    set("unit", "柄");
    set("long", "人湖比武大會專用比武刀\n");
    set("value", 1);
    set("material", "steel");
    init_blade(40);
    set("weapon_prop/damage", 40);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。你抽出比武刀\n");
    set("unwield_msg", "$N放下$n。你將比武刀收了回去\n");
    setup();
}
