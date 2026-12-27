// 劍 - 人在江湖物品 (jian)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("劍", ({ "jian" }));
    set_weight(9000);
    set("unit", "把");
    set("long", "這是一把劍。\n");
    set("value", 9000);
    set("material", "steel");
    init_sword(20);
    set("weapon_prop/damage", 20);
    set("skill_type", "sword");
    set("weapon_prop/armor", 15);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的劍插回腰間。\n");
    setup();
}
