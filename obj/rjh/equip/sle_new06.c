// 鈦金長靴 - 人在江湖物品 (sle_new06)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/boots";
void create()
{
    set_name("鈦金長靴", ({ "sle_new06" }));
    set_weight(6000);
    set("unit", "件");
    set("long", "一見出自西域的鈦金長靴。\n");
    set("value", 100000);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將鈦金長靴拿出來穿在腳上\n");
    set("remove_msg", "$N卸下$n。將鈦金長靴脫下來。\n");
    setup();
}
