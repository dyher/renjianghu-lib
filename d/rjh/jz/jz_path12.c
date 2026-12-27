// 郊外小路 (jz_path12) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "郊外小路");
    set("long", @LONG
城郊小路︰這裡是荊州西郊，再往西是進川的路。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_path05",
        "east" : "/d/rjh/jz/jz_xcmen",
        "south" : "/d/rjh/jz/jz_path11",
        "west" : "/d/rjh/cd/cd_path01",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
