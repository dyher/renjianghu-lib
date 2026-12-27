// 小路 (ca_path05) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路");
    set("long", @LONG
小路︰一條平常的小路，走的人多了，顯得寬敞。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_path04",
        "south" : "/d/rjh/ca/ca_path06",
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
