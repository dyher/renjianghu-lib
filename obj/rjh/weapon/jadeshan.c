// 白玉扇 - 人在江湖物品 (jadeshan)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/dagger";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("白玉扇", ({ "jadeshan" }));
    set_weight(5000);
    set("unit", "把");
    set("long", "以白玉為骨架作成的摺扇，是文人的最愛\n");
    set("value", 1000);
    set("material", "steel");
    init_dagger(25);
    set("weapon_prop/damage", 25);
    set("skill_type", "dagger");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。抽出一把白玉扇握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的白玉扇插回腰間。\n");
    setup();
}
