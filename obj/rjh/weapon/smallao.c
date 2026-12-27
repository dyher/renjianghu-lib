// 袖裡劍 - 人在江湖物品 (smallao)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("袖裡劍", ({ "smallao" }));
    set_weight(100);
    set("unit", "把");
    set("long", "暗器\n");
    set("value", 200);
    set("material", "steel");
    init_blade(10);
    set("weapon_prop/damage", 10);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。你從暗袖裡抽出一把袖裡劍!\n");
    set("unwield_msg", "$N放下$n。你將袖裡劍藏了起來!\n");
    setup();
}
