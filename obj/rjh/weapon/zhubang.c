// 竹棒 - 人在江湖物品 (zhubang)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("竹棒", ({ "zhubang" }));
    set_weight(3500);
    set("unit", "根");
    set("long", "這是一根發黃的竹棒，入手沉甸甸的，似乎相當結實。\n");
    set("value", 90);
    set("material", "steel");
    init_staff(5);
    set("weapon_prop/damage", 5);
    set("skill_type", "staff");
    set("weapon_prop/armor", 3);
    set("wield_msg", "$N拿起$n。抽出一根竹棒握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的竹棒插回腰間。\n");
    setup();
}
