// 鐵扇 - 人在江湖物品 (ironshan)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/dagger";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("鐵扇", ({ "ironshan" }));
    set_weight(2000);
    set("unit", "把");
    set("long", "以鐵為骨架作成的摺扇，常為附會風雅的武林人所用\n");
    set("value", 500);
    set("material", "steel");
    init_dagger(20);
    set("weapon_prop/damage", 20);
    set("skill_type", "dagger");
    set("weapon_prop/armor", 5);
    set("wield_msg", "$N拿起$n。抽出一把鐵扇握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的鐵扇插回腰間。\n");
    setup();
}
