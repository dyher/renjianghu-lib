// 蛾眉劍 - 人在江湖物品 (newsw07)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("蛾眉劍", ({ "newsw07" }));
    set_weight(7000);
    set("unit", "柄");
    set("long", "這是一柄蛾眉派歷代前輩慣用的長劍。\n");
    set("value", 6500);
    set("material", "steel");
    init_sword(25);
    set("weapon_prop/damage", 25);
    set("skill_type", "sword");
    set("weapon_prop/armor", 20);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出蛾眉劍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的蛾眉劍插回劍鞘。\n");
    setup();
}
