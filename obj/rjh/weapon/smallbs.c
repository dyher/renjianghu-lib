// 銀針 - 人在江湖物品 (smallbs)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("銀針", ({ "smallbs" }));
    set_weight(100);
    set("unit", "把");
    set("long", "暗器\n");
    set("value", 400);
    set("material", "steel");
    init_blade(15);
    set("weapon_prop/damage", 15);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。你從暗袖裡抽出一把銀針!\n");
    set("unwield_msg", "$N放下$n。你將銀針藏了起來!\n");
    setup();
}
