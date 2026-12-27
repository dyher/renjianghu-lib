// 小路 (jz_path03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路");
    set("long", @LONG
環城小路︰你正走在荊州的環城小路上，景致宜人，東面是北門。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/jz/jz_bcmen",
        "southwest" : "/d/rjh/jz/jz_path05",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
