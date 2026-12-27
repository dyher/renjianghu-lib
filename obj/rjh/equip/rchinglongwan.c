// 青龍護手 - 人在江湖物品 (rchinglongwan)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/hands";
void create()
{
    set_name("青龍護手", ({ "rchinglongwan" }));
    set_weight(5000);
    set("unit", "雙");
    set("long", "這是傳說中的青龍護手。\n");
    set("value", 10000);
    set("armor_prop/armor", 20);
    set("armor_prop/force", 10);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將青龍護手拿出來穿在手上。\n");
    set("remove_msg", "$N卸下$n。將青龍護手脫下來。\n");
    setup();
}
