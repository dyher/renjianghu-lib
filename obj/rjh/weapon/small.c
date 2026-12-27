// 小刀 - 人在江湖物品 (small)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("小刀", ({ "small" }));
    set_weight(100);
    set("unit", "把");
    set("long", "暗器\n");
    set("value", 200);
    set("material", "steel");
    init_blade(10);
    set("weapon_prop/damage", 10);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。你從暗袖裡抽出一把小刀!\n");
    set("unwield_msg", "$N放下$n。你將小刀藏了起來!\n");
    setup();
}
