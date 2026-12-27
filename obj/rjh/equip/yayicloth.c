// 衙役服 - 人在江湖物品 (yayicloth)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("衙役服", ({ "yayicloth" }));
    set_weight(1500);
    set("unit", "件");
    set("long", "這是一件嶄新的白棉布衙役服。\n");
    set("value", 400);
    set("armor_prop/armor", 5);
    set("armor_prop/force", 5);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將衙役服拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將衙役服脫下來。\n");
    setup();
}
