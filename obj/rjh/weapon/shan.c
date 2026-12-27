// 紙扇 - 人在江湖物品 (shan)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/dagger";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("紙扇", ({ "shan" }));
    set_weight(500);
    set("unit", "把");
    set("long", "紙糊成的常見扇子\n");
    set("value", 1);
    set("material", "steel");
    init_dagger(5);
    set("weapon_prop/damage", 5);
    set("skill_type", "dagger");
    set("weapon_prop/armor", 1);
    set("wield_msg", "$N拿起$n。抽出一把紙扇握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的紙扇插回腰間。\n");
    setup();
}
