// 鈦金護腕 - 人在江湖物品 (sle_new07)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/hands";
void create()
{
    set_name("鈦金護腕", ({ "sle_new07" }));
    set_weight(5000);
    set("unit", "件");
    set("long", "一見出自西域的鈦金護腕。\n");
    set("value", 100000);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將鈦金護腕拿出來穿在手上\n");
    set("remove_msg", "$N卸下$n。將鈦金護腕脫下來。\n");
    setup();
}
