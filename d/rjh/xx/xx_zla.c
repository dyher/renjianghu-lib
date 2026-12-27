// 走廊 (xx_zla) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
走廊︰你走在一條走廊上，四周很清靜。東邊是後院。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xx/xx_hy",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil9" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
