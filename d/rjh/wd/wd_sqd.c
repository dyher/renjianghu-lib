// 三清殿 (wd_sqd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "三清殿");
    set("long", @LONG
三清殿︰這裡是凌霄宮的三清殿。供著元始天尊、太上道君和天上老君的神像。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_gc2",
        "east" : "/d/rjh/wd/wd_ypd",
        "south" : "/d/rjh/wd/wd_gc1",
        "west" : "/d/rjh/wd/wd_zpd",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_daotong7" : 1,
        "/d/rjh/npc/wd_yudainyun" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
