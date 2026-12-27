// 藏經閣二樓 (wd_cjg2) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "藏經閣二樓");
    set("long", @LONG
藏經閣二樓︰這裡是藏經閣二樓，靠牆是一排書架，擺滿了道教的典籍。中央有一個長方形的大桌子，上面也堆滿了書。一個道童正在整理書籍。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/wd/wd_cjg",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_yulianzu" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
