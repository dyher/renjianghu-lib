// 武鬥盔 - 人在江湖物品 (efight02)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/head";
void create()
{
    set_name("武鬥盔", ({ "efight02" }));
    set_weight(100);
    set("unit", "頂");
    set("long", "比武專用武鬥服\n");
    set("value", 1);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將武鬥盔拿出來穿在頭上\n");
    set("remove_msg", "$N卸下$n。將武鬥盔脫下來。\n");
    setup();
}
