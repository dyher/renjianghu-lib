// 玄武鎧甲 - 人在江湖物品 (rshinwujia)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("玄武鎧甲", ({ "rshinwujia" }));
    set_weight(10000);
    set("unit", "件");
    set("long", "這是傳說中的玄武甲。\n");
    set("value", 10000);
    set("armor_prop/armor", 75);
    set("armor_prop/force", 10);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將玄武甲拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將玄武甲脫下來。\n");
    setup();
}
