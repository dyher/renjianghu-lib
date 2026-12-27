// 竹劍 - 人在江湖物品 (zhujian)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/sword";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("竹劍", ({ "zhujian" }));
    set_weight(3000);
    set("unit", "柄");
    set("long", "這是一柄三尺來長，精工制成的青竹劍。\n");
    set("value", 1);
    set("material", "steel");
    init_sword(5);
    set("weapon_prop/damage", 5);
    set("skill_type", "sword");
    set("weapon_prop/armor", 1);
    set("wield_msg", "$N拿起$n。拿出一把竹劍，握在手中。\n");
    set("unwield_msg", "$N放下$n。放下手中的竹劍。\n");
    setup();
}
