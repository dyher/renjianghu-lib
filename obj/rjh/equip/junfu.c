// 軍服 - 人在江湖物品 (junfu)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("軍服", ({ "junfu" }));
    set_weight(5000);
    set("unit", "件");
    set("long", "這是一件有點舊的官兵服。\n");
    set("value", 200);
    set("armor_prop/armor", 10);
    set("armor_prop/force", 1);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將軍服拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將軍服脫下來。\n");
    setup();
}
