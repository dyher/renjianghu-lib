// 大道 (jz_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大道");
    set("long", @LONG
大道︰這是一條寬敞的大道，北邊是襄陽城，南下直去可到荊州。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/jz/jz_path02",
        "north" : "/d/rjh/xy/xy_chenmenn",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_daosale02" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
