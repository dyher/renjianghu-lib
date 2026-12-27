// 西走廊 (wd_xzl) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西走廊");
    set("long", @LONG
西走廊︰這裡是一條長走廊，走廊的頂部描繪了一些神象，牆上有幾幅字畫，字畫上說的是一些道家的理論。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_lgd",
        "south" : "/d/rjh/wd/wd_zpd",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_daotong4" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
