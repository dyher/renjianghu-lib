// 青色僧衣 - 人在江湖物品 (qingsengyi)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("青色僧衣", ({ "qingsengyi" }));
    set_weight(800);
    set("unit", "件");
    set("long", "這是一件嶄新的僧衣，穿上它能給你帶來好運。\n");
    set("value", 400);
    set("armor_prop/armor", 2);
    set("armor_prop/force", 5);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將青色僧衣拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將青色僧衣脫下來。\n");
    setup();
}
