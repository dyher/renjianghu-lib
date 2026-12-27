// 皮靴 - 人在江湖物品 (pixue)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/boots";
void create()
{
    set_name("皮靴", ({ "pixue" }));
    set_weight(800);
    set("unit", "雙");
    set("long", "這是一雙用上好牛皮作的皮靴。用以保護足部。\n");
    set("value", 400);
    set("armor_prop/armor", 3);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將皮靴拿出來穿在腳上。\n");
    set("remove_msg", "$N卸下$n。將皮靴脫下來。\n");
    setup();
}
