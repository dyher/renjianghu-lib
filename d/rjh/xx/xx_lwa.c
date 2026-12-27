// 練武場 (xx_lwa) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "練武場");
    set("long", @LONG
練武場︰這裡是星宿派弟子練功的地方，顯得很寬敞。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xx/xx_hy",
        "east" : "/d/rjh/xx/xx_cf",
        "south" : "/d/rjh/xx/xx_lwb",
        "west" : "/d/rjh/xx/xx_kfb",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil7" : 1,
        "/d/rjh/npc/xx_zhaixing" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
