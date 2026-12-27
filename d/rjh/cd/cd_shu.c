// 書院 (cd_shu) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "書院");
    set("long", @LONG
書院︰成都雖然離中原遠，但好學之風卻依然盛行。交了學費就可以在這裡讀書了。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_bgc",
    ]));
    set("objects", ([
        "/d/rjh/npc/zm_student4" : 1,
        "/d/rjh/npc/zm_zhuyingtian" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
