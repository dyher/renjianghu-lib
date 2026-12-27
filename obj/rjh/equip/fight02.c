// 比武護盔 - 人在江湖物品 (fight02)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/head";
void create()
{
    set_name("比武護盔", ({ "fight02" }));
    set_weight(100);
    set("unit", "副");
    set("long", "人湖比武大會專用護盔\n");
    set("value", 1);
    set("armor_prop/armor", 10);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。你穿上了比武護盔\n");
    set("remove_msg", "$N卸下$n。你脫下了比武護盔\n");
    setup();
}
