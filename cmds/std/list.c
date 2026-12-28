// list.c
// 看商店貨品：list 或 list <店家>。

inherit F_CLEAN_UP;

int main(object me, string arg)
{
	object *inv, ob;
	string list;
	int i, found;

	if( arg ) {
		ob = present(arg, environment(me));
		if( !ob ) { write("這裡沒有這個人。\n"); return 1; }
		list = ob->get_vendor_list();
		if( !list ) { write(ob->name() + "沒有在賣東西。\n"); return 1; }
		write(ob->name() + "的貨品：\n" + list);
		return 1;
	}

	inv = all_inventory(environment(me));
	found = 0;
	for(i=0; i<sizeof(inv); i++) {
		if( living(inv[i]) && !userp(inv[i])
		&&  mapp(inv[i]->query("vendor_goods")) ) {
			write(inv[i]->name() + "(" + inv[i]->query("id") + ")的貨品：\n"
				+ inv[i]->get_vendor_list());
			found++;
		}
	}
	if( !found ) {
		write("這裡沒有商店。\n");
		return 1;
	}
	return 1;
}

int help(object me)
{
	write(@HELP
指令格式: list [店家]

列出商店販售的貨品與價錢，之後用 buy <物品> from <店家> 購買。
HELP
	);
	return 1;
}
