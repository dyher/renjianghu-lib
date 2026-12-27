// 布裙 - 人在江湖物品 (buqun)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("布裙", ({ "buqun" }));
    set_weight(1200);
    set("unit", "件");
    set("long", "這是一件很漂亮的裙子，上面有一朵朵的小碎花。\n");
    set("value", 100);
    set("armor_prop/armor", 1);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將布裙拿出穿在腰身上。\n");
    set("remove_msg", "$N卸下$n。將布裙脫下。\n");
    setup();
}
