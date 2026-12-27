// 環城小路 (jz_path08) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "環城小路");
    set("long", @LONG
環城小路︰你走在荊州的環城小路上，景色雖然優美，卻幾乎沒什麼人來。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_path07",
        "southwest" : "/d/rjh/jz/jz_path09",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_kid_jz01" : 1,
        "/d/rjh/npc/pub_kid_jz02" : 1,
        "/d/rjh/npc/pub_kid_jz03" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
