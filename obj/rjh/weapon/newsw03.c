// 九截鞭 - 人在江湖物品 (newsw03)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/whip";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("九截鞭", ({ "newsw03" }));
    set_weight(6000);
    set("unit", "柄");
    set("long", "由九段鐵鍊所做而成。\n");
    set("value", 1000);
    set("material", "steel");
    init_whip(45);
    set("weapon_prop/damage", 45);
    set("skill_type", "whip");
    set("weapon_prop/armor", 10);
    set("wield_msg", "$N拿起$n。「唰」的一聲抽出九截鞭握在手中。\n");
    set("unwield_msg", "$N放下$n。將手中的九截鞭收了回去。\n");
    setup();
}
