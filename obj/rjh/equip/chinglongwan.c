// 四神護手 - 人在江湖物品 (chinglongwan)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/hands";
void create()
{
    set_name("四神護手", ({ "chinglongwan" }));
    set_weight(5000);
    set("unit", "雙");
    set("long", "這是傳說中的四神護手。\n");
    set("value", 10);
    set("armor_prop/armor", 5);
    set("armor_prop/force", 2);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將四神護手拿出來穿在手上。\n");
    set("remove_msg", "$N卸下$n。將四神護手脫下來。\n");
    setup();
}
