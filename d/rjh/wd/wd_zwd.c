// 真武殿 (wd_zwd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "真武殿");
    set("long", @LONG
真武殿︰這裡是真武殿。大殿的中間供放著一尊真武大帝的神像。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_gc3",
        "east" : "/d/rjh/wd/wd_qsd",
        "south" : "/d/rjh/wd/wd_gc2",
        "west" : "/d/rjh/wd/wd_lgd",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_daotong6" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
