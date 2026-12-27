// 月形拱門 (wd_sl) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "月形拱門");
    set("long", @LONG
月形拱門︰穿過一片松樹林後，你來到了一扇月形拱門，這裡通向後院。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_hy",
        "south" : "/d/rjh/wd/wd_hkt",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_songyuanchiao" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
