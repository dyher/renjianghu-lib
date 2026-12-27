// 武鬥護手 - 人在江湖物品 (efight03)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/hands";
void create()
{
    set_name("武鬥護手", ({ "efight03" }));
    set_weight(100);
    set("unit", "雙");
    set("long", "比武專用武鬥服\n");
    set("value", 1);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將武鬥護手拿出來穿在手上\n");
    set("remove_msg", "$N卸下$n。將武鬥護手脫下來。\n");
    setup();
}
