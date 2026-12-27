// 青銅靴 - 人在江湖物品 (qt_new02)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/boots";
void create()
{
    set_name("青銅靴", ({ "qt_new02" }));
    set_weight(5000);
    set("unit", "雙");
    set("long", "青銅做的戰靴。\n");
    set("value", 6000);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 1);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將青銅靴拿出來穿在腳上。\n");
    set("remove_msg", "$N卸下$n。將青銅靴脫下來。\n");
    setup();
}
