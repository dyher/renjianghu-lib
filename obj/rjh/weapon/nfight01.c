// 比武劍 - 人在江湖物品 (nfight01)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("比武劍", ({ "nfight01" }));
    set_weight(100);
    set("unit", "柄");
    set("long", "人湖比武大會專用比武劍\n");
    set("value", 1);
    set("material", "steel");
    init_sword(40);
    set("weapon_prop/damage", 40);
    set("skill_type", "sword");
    set("wield_msg", "$N拿起$n。你抽出了比武劍\n");
    set("unwield_msg", "$N放下$n。你將比武劍收了回去\n");
    setup();
}
