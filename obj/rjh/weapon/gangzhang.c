// 鋼杖 - 人在江湖物品 (gangzhang)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("鋼杖", ({ "gangzhang" }));
    set_weight(15000);
    set("unit", "根");
    set("long", "這是一根粗重的鋼杖。\n");
    set("value", 1000);
    set("material", "steel");
    init_staff(25);
    set("weapon_prop/damage", 25);
    set("skill_type", "staff");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。抽出一根鋼杖握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的鋼杖插回腰間。\n");
    setup();
}
