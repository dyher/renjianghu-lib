// 青銅甲 - 人在江湖物品 (qt_new01)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("青銅甲", ({ "qt_new01" }));
    set_weight(6000);
    set("unit", "副");
    set("long", "青銅做的戰甲。\n");
    set("value", 7000);
    set("armor_prop/armor", 40);
    set("armor_prop/force", 5);
    set("armor_prop/dodge", 2);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將青銅甲拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將青銅甲脫下來。\n");
    setup();
}
