// 走廊 (wd_zl1) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
走廊︰這裡是一條長走廊
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/wd/wd_zxd",
        "south" : "/d/rjh/wd/wd_lgd",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_cheangchesan" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
