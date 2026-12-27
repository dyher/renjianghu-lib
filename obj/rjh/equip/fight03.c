// 比武護手 - 人在江湖物品 (fight03)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/hands";
void create()
{
    set_name("比武護手", ({ "fight03" }));
    set_weight(100);
    set("unit", "雙");
    set("long", "人湖比武大會專用護手\n");
    set("value", 1);
    set("armor_prop/armor", 5);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。你穿上了比武護手\n");
    set("remove_msg", "$N卸下$n。你脫下了比武護手\n");
    setup();
}
