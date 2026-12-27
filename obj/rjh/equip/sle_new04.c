// 金玉髮飾 - 人在江湖物品 (sle_new04)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/head";
void create()
{
    set_name("金玉髮飾", ({ "sle_new04" }));
    set_weight(3500);
    set("unit", "根");
    set("long", "女用的髮飾。\n");
    set("value", 7500);
    set("armor_prop/armor", 20);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將金玉髮飾拿出來插入髮梢。\n");
    set("remove_msg", "$N卸下$n。將金玉髮飾拔下來。\n");
    setup();
}
