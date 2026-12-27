// 小路 (jz_path04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路");
    set("long", @LONG
環城小路︰你正走在荊州的環城小路上，景致宜人，西面是北門。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/jz/jz_bcmen",
        "southeast" : "/d/rjh/jz/jz_path06",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_thief3" : 1,
        "/d/rjh/npc/pub_thief4" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
