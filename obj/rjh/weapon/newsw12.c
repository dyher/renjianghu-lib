// 狼刃 - 人在江湖物品 (newsw12)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("狼刃", ({ "newsw12" }));
    set_weight(9000);
    set("unit", "把");
    set("long", "這是一把出自明教的不知名武器。\n");
    set("value", 9000);
    set("material", "steel");
    init_sword(65);
    set("weapon_prop/damage", 65);
    set("skill_type", "sword");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出狼刃握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的狼刃插回腰間。\n");
    setup();
}
