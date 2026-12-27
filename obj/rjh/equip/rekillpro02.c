// 逆紋披風 - 人在江湖物品 (rekillpro02)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("逆紋披風", ({ "rekillpro02" }));
    set_weight(100);
    set("unit", "件");
    set("long", "比武闖江湖組第一名的證明\n");
    set("value", 1);
    set("armor_prop/armor", 85);
    set("armor_prop/force", 20);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將逆紋披風拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將逆紋披風脫下來。\n");
    setup();
}
