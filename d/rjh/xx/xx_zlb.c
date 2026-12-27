// 走廊 (xx_zlb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
走廊︰你走在一條走廊上，四周很清靜。西邊是後院。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xx/xx_hy",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil10" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
