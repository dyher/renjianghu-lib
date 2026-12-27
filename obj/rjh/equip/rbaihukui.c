// 白虎盔 - 人在江湖物品 (rbaihukui)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/head";
void create()
{
    set_name("白虎盔", ({ "rbaihukui" }));
    set_weight(5000);
    set("unit", "件");
    set("long", "這是傳說中的白虎盔。\n");
    set("value", 10000);
    set("armor_prop/armor", 25);
    set("armor_prop/force", 5);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將白虎盔拿出來戴在頭上。\n");
    set("remove_msg", "$N卸下$n。將白虎盔脫下來。\n");
    setup();
}
