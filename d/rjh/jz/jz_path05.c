// 環城小路 (jz_path05) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "環城小路");
    set("long", @LONG
環城小路︰你走在荊州的環城小路上，景致宜人，只有一些閒人偶而會到這裡來。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "northeast" : "/d/rjh/jz/jz_path03",
        "south" : "/d/rjh/jz/jz_path12",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
