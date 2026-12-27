// 環城小路 (jz_path11) - 人在江湖地圖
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
        "north" : "/d/rjh/jz/jz_path12",
        "southeast" : "/d/rjh/jz/jz_path10",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
