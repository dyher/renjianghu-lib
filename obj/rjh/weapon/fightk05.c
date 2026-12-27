// 無鋒劍 - 人在江湖物品 (fightk05)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("無鋒劍", ({ "fightk05" }));
    set_weight(100);
    set("unit", "把");
    set("long", "比武公開組第二名的證明\n");
    set("value", 1);
    set("material", "steel");
    init_sword(90);
    set("weapon_prop/damage", 90);
    set("skill_type", "sword");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出無鋒劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的無鋒劍插回腰間。\n");
    setup();
}
