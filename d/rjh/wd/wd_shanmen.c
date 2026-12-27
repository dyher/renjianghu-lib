// 武當山門 (wd_shanmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "武當山門");
    set("long", @LONG
武當山門
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_shij",
        "east" : "/d/rjh/wd/wd_path01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotofam03" : 1,
        "/d/rjh/npc/wd_zhike" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
