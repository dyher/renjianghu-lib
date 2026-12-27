// 赤骨針 - 人在江湖物品 (smallas)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/blade";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("赤骨針", ({ "smallas" }));
    set_weight(100);
    set("unit", "把");
    set("long", "暗器\n");
    set("value", 600);
    set("material", "steel");
    init_blade(20);
    set("weapon_prop/damage", 20);
    set("skill_type", "blade");
    set("wield_msg", "$N拿起$n。你從暗袖裡抽出一把赤骨針!\n");
    set("unwield_msg", "$N放下$n。你將赤骨針藏了起來!\n");
    setup();
}
