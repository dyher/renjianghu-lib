// 竹枝 - 人在江湖物品 (zhuzhi)
#include <weapon.h>
#include <armor.h>
inherit "/std/weapon/staff";
void create()
{
    if( clonep() ) set_default_object(__FILE__);
    set_name("竹枝", ({ "zhuzhi" }));
    set_weight(1000);
    set("unit", "根");
    set("long", "一根綠色的竹枝，好象剛剛折下來，還帶著幾片竹葉。\n");
    set("value", 1);
    set("material", "steel");
    init_staff(5);
    set("weapon_prop/damage", 5);
    set("skill_type", "staff");
    set("weapon_prop/armor", 1);
    set("wield_msg", "$N拿起$n。抓起一根竹枝，摘掉上面的葉子，握在手中當武器。\n");
    set("unwield_msg", "$N放下$n。將手中的竹枝扔掉。\n");
    setup();
}
