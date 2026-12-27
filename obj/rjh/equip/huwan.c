// 護腕 - 人在江湖物品 (huwan)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/wrists";
void create()
{
    set_name("護腕", ({ "huwan" }));
    set_weight(500);
    set("unit", "雙");
    set("long", "這是一件布質的護腕，用以保護腕部。\n");
    set("value", 200);
    set("armor_prop/armor", 2);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將護腕拿出帶在手上。\n");
    set("remove_msg", "$N卸下$n。將護腕解下。\n");
    setup();
}
