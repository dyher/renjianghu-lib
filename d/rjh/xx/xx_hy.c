// 後院 (xx_hy) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "後院");
    set("long", @LONG
後院︰你來到星宿後院，令你奇怪的是，這裡居然種了一些花草，登時你眼楮一亮。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xx/xx_dzhai",
        "east" : "/d/rjh/xx/xx_zlb",
        "south" : "/d/rjh/xx/xx_lwa",
        "west" : "/d/rjh/xx/xx_zla",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil6" : 1,
        "/d/rjh/npc/xx_pupil8" : 1,
        "/d/rjh/npc/xx_xx_puy01" : 1,
        "/d/rjh/npc/xx_xx_puy02" : 1,
        "/d/rjh/npc/xx_xx_puy03" : 1,
        "/d/rjh/npc/xx_xx_puy04" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
