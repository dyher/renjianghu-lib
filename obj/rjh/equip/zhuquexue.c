// 四神靴 - 人在江湖物品 (zhuquexue)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/boots";
void create()
{
    set_name("四神靴", ({ "zhuquexue" }));
    set_weight(5000);
    set("unit", "雙");
    set("long", "這是傳說中的四神靴。\n");
    set("value", 10);
    set("armor_prop/armor", 5);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", -5);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將四神靴拿出來穿在腳上。\n");
    set("remove_msg", "$N卸下$n。將四神靴脫下來。\n");
    setup();
}
