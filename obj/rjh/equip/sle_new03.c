// 玉秀青衣 - 人在江湖物品 (sle_new03)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("玉秀青衣", ({ "sle_new03" }));
    set_weight(4500);
    set("unit", "件");
    set("long", "一見出自蛾眉派的玉秀青衣。\n");
    set("value", 12000);
    set("armor_prop/armor", 40);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", -10);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將玉秀青衣拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將玉秀青衣脫下來。\n");
    setup();
}
