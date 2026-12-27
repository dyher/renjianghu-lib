// 紫霄殿 (wd_zxd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "紫霄殿");
    set("long", @LONG
紫宵殿︰這裡是紫宵殿。這裡是給武當弟子進修道學的地方。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_hkt",
        "east" : "/d/rjh/wd/wd_zl2",
        "south" : "/d/rjh/wd/wd_gc3",
        "west" : "/d/rjh/wd/wd_zl1",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_daotong2" : 1,
        "/d/rjh/npc/wd_daotong8" : 1,
        "/d/rjh/npc/wd_wd_songqingshu" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
