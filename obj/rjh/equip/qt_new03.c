// 青銅護腕 - 人在江湖物品 (qt_new03)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/hands";
void create()
{
    set_name("青銅護腕", ({ "qt_new03" }));
    set_weight(4000);
    set("unit", "雙");
    set("long", "青銅做的護腕。\n");
    set("value", 6500);
    set("armor_prop/armor", 25);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將青銅護腕拿出來穿在手上\n");
    set("remove_msg", "$N卸下$n。將青銅護腕脫下來。\n");
    setup();
}
