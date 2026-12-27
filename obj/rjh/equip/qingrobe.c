// 青袍 - 人在江湖物品 (qingrobe)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("青袍", ({ "qingrobe" }));
    set_weight(800);
    set("unit", "件");
    set("long", "一件普普通通的青色道袍。\n");
    set("value", 100);
    set("armor_prop/armor", 20);
    set("armor_prop/force", 1);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將青袍拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將青袍脫下來。\n");
    setup();
}
