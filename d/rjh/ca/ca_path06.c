// 小路 (ca_path06) - 人在江湖地圖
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
        "north" : "/d/rjh/ca/ca_path05",
        "south" : "/d/rjh/wd/wd_path05",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_thief7" : 1,
        "/d/rjh/npc/pub_thief8" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
