// 鐵甲 - 人在江湖物品 (tiejia)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("鐵甲", ({ "tiejia" }));
    set_weight(20000);
    set("unit", "件");
    set("long", "這是一件可以用來防身的鐵甲。\n");
    set("value", 2000);
    set("armor_prop/armor", 50);
    set("armor_prop/force", 5);
    set("armor_prop/dodge", 2);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將鐵甲拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將鐵甲脫下來。\n");
    setup();
}
