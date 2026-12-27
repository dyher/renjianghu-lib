// 星宿海 (xx_h02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "星宿海");
    set("long", @LONG
星宿海︰你走在無邊無際的大漠上，心中一片茫然，忽然發現北邊似乎有些人煙。
（此地屬於星宿海。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xx/xx_mf",
        "east" : "/d/rjh/xx/xx_h01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotofam04" : 1,
        "/d/rjh/npc/xx_pupil4" : 1,
    ]));
    set("area", "星宿海");
    set("outdoors", 1);
    setup();
}
