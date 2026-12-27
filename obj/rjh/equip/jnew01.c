// 輕便雨衣 - 人在江湖物品 (jnew01)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("輕便雨衣", ({ "jnew01" }));
    set_weight(500);
    set("unit", "件");
    set("long", "一件輕便的雨衣!\n");
    set("value", 150);
    set("armor_prop/armor", 10);
    set("armor_prop/force", 1);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將輕便雨衣拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將輕便雨衣脫下來。\n");
    setup();
}
