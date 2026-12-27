// rjhheal - 運功療傷
inherit F_CLEAN_UP;

int main(object me, string arg)
{
    int force, max_force, heal;

    if( me->is_fighting() )
        return notify_fail("正在激烈交戰中，無法靜心運功療傷！\n");

    force = (int)me->query("force");
    max_force = (int)me->query("max_force");
    if( force < 5 && max_force > 20 )
        return notify_fail("你的內力不足，先打坐調息吧。\n");

    heal = 25 + (int)me->query_skill("force", 1);
    me->add("force", -5);
    me->receive_heal("gin", heal);
    me->receive_heal("kee", heal);
    me->receive_heal("sen", heal / 2);

    tell_object(me, "你盤膝運功，一股暖流自丹田升起，傷勢頓時好轉了許多。\n");
    tell_room(environment(me), me->name() + "盤膝坐下，運功療傷，臉色漸漸紅潤起來。\n", me);
    return 1;
}
