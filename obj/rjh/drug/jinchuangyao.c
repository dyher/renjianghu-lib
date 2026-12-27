// 金創藥 - 人在江湖物品 (jinchuangyao)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("金創藥", ({ "jinchuangyao" }));
    set_weight(100);
    set("unit", "包");
    set("long", "這是一包武林人士必備的金創藥。\n");
    set("value", 100);
    set("rjh_qi", 30);
    set("rjh_jing", 0);
    set("rjh_force", 0);
    set("rjh_jingli", 0);
    set("rjh_str", 0);
    set("rjh_int", 0);
    set("rjh_con", 0);
    set("rjh_dex", 0);
}
void init()
{
    add_action("do_use", "use");
    add_action("do_use", "eat");
    add_action("do_use", "drink");
}
int do_use(string arg)
{
    object me = this_player();
    int v;
    if( !arg || !id(arg) ) return 0;
    if( me->is_fighting() ) return notify_fail("戰鬥中不能服藥。\n");
    tell_object(me, "你服下金創藥，只覺一股暖流湧遍全身。\n");
    if( v = (int)query("rjh_qi") ) { me->add("max_kee", v); me->receive_heal("kee", v); }
    if( v = (int)query("rjh_jing") ) { me->add("max_gin", v); me->receive_heal("gin", v); }
    if( v = (int)query("rjh_force") ) { me->add("max_force", v); me->add("force", v); }
    if( v = (int)query("rjh_jingli") ) { me->add("max_jingli", v); me->add("jingli", v); }
    if( v = (int)query("rjh_str") ) me->add("str", v);
    if( v = (int)query("rjh_int") ) me->add("int", v);
    if( v = (int)query("rjh_con") ) me->add("con", v);
    if( v = (int)query("rjh_dex") ) me->add("cps", v);
    destruct(this_object());
    return 1;
}
