// 齊眉棍 - 人在江湖物品 (qimeibang)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("齊眉棍", ({ "qimeibang" }));
    set_weight(17000);
    set("unit", "根");
    set("long", "以精鋼製成，廣受習武人士喜愛\n");
    set("value", 1000);
    set("material", "steel");
    init_staff(45);
    set("weapon_prop/damage", 45);
    set("skill_type", "staff");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。抽出一根齊眉棍握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的齊眉棍插回腰間。\n");
    setup();
}
