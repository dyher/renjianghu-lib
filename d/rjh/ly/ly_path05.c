// 大驛道 (ly_path05) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大驛道");
    set("long", @LONG
大驛道︰寬敞的大道向南北延伸。你走到這裡就不能再往前走了，（京城的場景還沒有做，留待玩家來參與。）
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ly/ly_path06",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_lwar17" : 1,
        "/d/rjh/npc/co_co_lwar18" : 1,
        "/d/rjh/npc/co_co_lwar19" : 1,
        "/d/rjh/npc/co_co_lwar20" : 1,
        "/d/rjh/npc/pub_yunbing1" : 1,
        "/d/rjh/npc/pub_yunbing2" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
