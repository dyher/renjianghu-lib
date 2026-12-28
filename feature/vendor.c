// vendor.c
// 商店 feature：vendor_goods（id -> 物品檔）+ vendor_prices（id -> 售價，文錢）。
// 售價以 vendor_prices 為準（原版 sale 事件價，少數與物品 value 不同），
// 未設 vendor_prices 時退回物品 value（ES2 原行為）。

#include <dbase.h>

// what 可為物品 id 或中文名，回傳 vendor_goods 的 key，找不到回 0。
string resolve_vendor_id(string what)
{
	mapping goods;
	string *id;
	int i;

	if( !mapp(goods = query("vendor_goods")) ) return 0;
	if( stringp(goods[what]) ) return what;
	id = keys(goods);
	for(i=0; i<sizeof(id); i++)
		if( goods[id[i]]->name() == what ) return id[i];
	return 0;
}

int vendor_price(string id)
{
	mapping prices;

	if( mapp(prices = query("vendor_prices")) && intp(prices[id]) )
		return prices[id];
	return query("vendor_goods/" + id)->query("value");
}

int buy_object(object me, string what)
{
	string id;

	if( !stringp(id = resolve_vendor_id(what)) ) return 0;
	return vendor_price(id);
}

int compelete_trade(object me, string what)
{
	string id, ob_file;
	object ob;

	if( !stringp(id = resolve_vendor_id(what)) ) return 0;
	ob_file = query("vendor_goods/" + id);
	ob = new(ob_file);
	if( !ob->move(me) ) {
		destruct(ob);
		return 0;
	}
	message_vision("$N向$n買下一" + ob->query("unit") + ob->query("name") + "。\n",
		me, this_object() );
	return 1;
}

string price_string(int v)
{
	if( v%10000 == 0 )
		return (v/10000) + "兩黃金";
	if( v%100 == 0 )
		return (v/100) + "兩銀子";
	return v + "文錢";
}

string get_vendor_list(string arg)
{
	mapping goods;
	string list, *id;
	int i;

	if( !mapp(goods = query("vendor_goods")) ) return 0;
	if( arg && !this_object()->id(arg) ) return 0;
	id = keys(goods);
	list = "你可以購買下列這些東西（buy <物品> from " + this_object()->query("id") + "）：\n";
	for(i=0; i<sizeof(id); i++)
		list += sprintf("%s(%s)：%d 文錢\n",
			goods[id[i]]->name(),
			id[i],
			vendor_price(id[i]) );
	return list;
}

int do_vendor_list(string arg)
{
	string list;
	list = get_vendor_list(arg);
	if( list && stringp(list) ) write(list);
	return 1;
}

// 賣出估價（原版當鋪規則，XmudOS N_PawnMaster::DoAsk「賣」）：
// 只收 normal/drug/weapon/equip、value >= 100、非「不能賣」(no_sell)、
// 未裝備/未持用；收購價為 value 的八成。回傳 >0 為收購價，
// <=0 為拒收原因碼：-1 類別不收 -2 太便宜 -3 不能賣 -4 使用中 -5 非物品/錢。
int query_sell_price(object ob)
{
	string file;
	int value;

	if( !objectp(ob) || ob->query("money_id") ) return -5;
	if( ob->query("no_sell") ) return -3;
	if( ob->query("equipped") ) return -4;
	file = base_name(ob);
	if( strsrch(file, "/obj/rjh/weapon/") != 0
	&&  strsrch(file, "/obj/rjh/equip/") != 0
	&&  strsrch(file, "/obj/rjh/drug/") != 0
	&&  strsrch(file, "/obj/rjh/normal/") != 0 )
		return -1;
	value = (int)ob->query("value");
	if( value < 100 ) return -2;
	return value * 8 / 10;
}
