// 鈦金薄甲 - 人在江湖物品 (sle_new05)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("鈦金薄甲", ({ "sle_new05" }));
    set_weight(8000);
    set("unit", "件");
    set("long", "一見出自西域的鈦金薄甲。\n");
    set("value", 100000);
    set("armor_prop/armor", 100);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", -10);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將鈦金薄甲拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將鈦金薄甲脫下來。\n");
    setup();
}
