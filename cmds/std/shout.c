// shout.c

inherit F_CLEAN_UP;

int main(object me, string arg)
{
	if( !wizardp(me) )
		return notify_fail("目前暫不開放玩家 shout。\n");
	if (!arg) return notify_fail("你想要大叫什麼?\n");
	shout( me->name() + "縱聲長嘯：" + arg + "\n");
	write("你縱聲長嘯：" + arg + "\n");
	MARKER_D->emit_chat_all(3003, me->name(), arg);
	return 1;
}
int help(object me)
{
  write(@HELP
指令格式 : shout <訊息>
 
這個指令讓你將 <訊息> 傳送出去, 所有正在遊戲中的人都
會聽見你的話.
 
see also : tune
HELP
    );
    return 1;
}
 
