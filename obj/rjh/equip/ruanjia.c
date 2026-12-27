// 軟甲 - 人在江湖物品 (ruanjia)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("軟甲", ({ "ruanjia" }));
    set_weight(3000);
    set("unit", "副");
    set("long", "這是一件很好的衣服，耐用、保暖。\n");
    set("value", 500);
    set("armor_prop/armor", 10);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將軟甲拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將軟甲脫下來。\n");
    setup();
}
