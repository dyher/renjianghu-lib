// 武鬥服 - 人在江湖物品 (efight01)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("武鬥服", ({ "efight01" }));
    set_weight(100);
    set("unit", "副");
    set("long", "比武專用武鬥服\n");
    set("value", 1);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將武鬥服拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將武鬥服脫下來。\n");
    setup();
}
