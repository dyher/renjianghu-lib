// 衙門 (jz_yamen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "衙門");
    set("long", @LONG
衙門︰這裡就是聞名天下的荊州府衙了，據說各地的衙門中以荊州的下刑最重，然而荊州的治安卻並不算好，作奸犯科的事仍然很多。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/jz/jz_ndjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/sf_guard_of_jz01" : 1,
        "/d/rjh/npc/sf_guard_of_jz02" : 1,
        "/d/rjh/npc/sf_magistrate_jz" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
