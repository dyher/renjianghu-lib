// 精神注入棒 - 人在江湖物品 (big_club)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("精神注入棒", ({ "big_club" }));
    set_weight(100);
    set("unit", "根");
    set("long", "一件名為精神注入棒的物品。\n");
    set("value", 1);
    set("material", "steel");
    init_staff(300);
    set("weapon_prop/damage", 300);
    set("skill_type", "staff");
    set("weapon_prop/armor", 200);
    set("wield_msg", "$N拿起$n。哼!\n");
    set("unwield_msg", "$N放下$n。呀!\n");
    setup();
}
