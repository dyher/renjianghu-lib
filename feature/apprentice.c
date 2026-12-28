// apprentice.c

#include <dbase.h>

int is_apprentice_of(object ob)
{
	mapping family;
	
	if( !mapp(family = query("family")) ) return 0;

	if( family["master_id"] == (string)ob->query("id")
	&&	family["master_name"] == (string)ob->query("name") )
		return 1;

	return 0;	
}

void assign_apprentice(string title, int privs)
{
	mapping family;

	if( !mapp(family = query("family")) ) return;

	family["title"] = title;
	family["privs"] = privs;

	if( userp(this_object()) || !query("title") ) {
		if( family["generation"]==1 )
			set("title", family["family_name"] + "開山祖師");
		else
			set("title", sprintf("%s第%s代%s", family["family_name"],
				chinese_number(family["generation"]), family["title"]));
	}
}

// This is used for NPC, or start a new family for a player.
void create_family(string family_name, int generation, string title)
{
	mapping family;

	family = allocate_mapping(6);

	family["family_name"] = family_name;
	family["generation"] = generation;

	set("family", family);

	// priv = -1 for ALL privileges.
	assign_apprentice( title, -1 );
}

int recruit_apprentice(object ob)
{
	mapping my_family, family;

	if( ob->is_apprentice_of( this_object() ) )	return 0;
	if( !mapp(my_family = query("family")) ) return 0;

	// 人在江湖叛師記錄：改投他派時寫入 rjh_betray（rebel_* 事件 Limit 907 判定）
	// 與 betrayer/<門派>（npc attempt_apprentice 拒收判定），與事件 907 同形狀。
	{
		string old_fam = ob->query("family/family_name");
		if( stringp(old_fam) && old_fam != "" && old_fam != my_family["family_name"] ) {
			mixed b = ob->query("rjh_betray");
			if( !arrayp(b) ) b = ({});
			if( member_array(old_fam, b) == -1 )
				ob->set("rjh_betray", b + ({ old_fam }));
			ob->set("betrayer/" + old_fam, 1);
			ob->add("betrayer_count", 1);
		}
	}

	family = allocate_mapping(sizeof(my_family));
	family["master_id"] = query("id");
	family["master_name"] = query("name");
	family["family_name"] = my_family["family_name"];
	family["generation"] = my_family["generation"] + 1;
	family["enter_time"] = time();
	ob->set("family", family);
	ob->assign_apprentice("弟子", 0);
	return 1;
}

