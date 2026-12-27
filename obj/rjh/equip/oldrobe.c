// 舊道袍 - 人在江湖物品 (oldrobe)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("舊道袍", ({ "oldrobe" }));
    set_weight(800);
    set("unit", "件");
    set("long", "一件補了又補,洗到泛白的舊道袍。\n");
    set("value", 100);
    set("armor_prop/armor", 15);
    set("armor_prop/force", 1);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將舊道袍拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將舊道袍脫下來。\n");
    setup();
}
