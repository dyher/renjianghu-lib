// 比武道服 - 人在江湖物品 (fight01)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("比武道服", ({ "fight01" }));
    set_weight(100);
    set("unit", "件");
    set("long", "人湖比武大會專用服裝\n");
    set("value", 1);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。你穿上了比武道服\n");
    set("remove_msg", "$N卸下$n。你脫下了比武道服\n");
    setup();
}
