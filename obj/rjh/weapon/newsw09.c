// 伏魔少林棍 - 人在江湖物品 (newsw09)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("伏魔少林棍", ({ "newsw09" }));
    set_weight(8000);
    set("unit", "根");
    set("long", "這是一根出自少十八銅人所用的長棍。\n");
    set("value", 8000);
    set("material", "steel");
    init_staff(35);
    set("weapon_prop/damage", 35);
    set("skill_type", "staff");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。你將伏魔少林棍持於胸前。\n");
    set("unwield_msg", "$N放下$n。你將伏魔少林棍掛於背後。\n");
    setup();
}
