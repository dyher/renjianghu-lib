// 輕盈靴 - 人在江湖物品 (sle_new01)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/boots";
void create()
{
    set_name("輕盈靴", ({ "sle_new01" }));
    set_weight(4000);
    set("unit", "雙");
    set("long", "相當輕巧的靴子。\n");
    set("value", 5000);
    set("armor_prop/armor", 20);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", -5);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將輕盈靴拿出來穿在腳上\n");
    set("remove_msg", "$N卸下$n。將輕盈靴脫下來。\n");
    setup();
}
