// 四神盔 - 人在江湖物品 (baihukui)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/head";
void create()
{
    set_name("四神盔", ({ "baihukui" }));
    set_weight(5000);
    set("unit", "件");
    set("long", "這是傳說中的四神盔。\n");
    set("value", 10);
    set("armor_prop/armor", 10);
    set("armor_prop/force", 2);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將四神盔拿出來戴在頭上。\n");
    set("remove_msg", "$N卸下$n。將四神盔脫下來。\n");
    setup();
}
