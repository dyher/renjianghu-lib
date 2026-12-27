// 練武場 (xx_lwb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "練武場");
    set("long", @LONG
練武場︰這裡是星宿派弟子練功的地方，顯得很寬敞。東邊是兵器庫，西邊是休息室。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xx/xx_lwa",
        "east" : "/d/rjh/xx/xx_kfa",
        "south" : "/d/rjh/xx/xx_mf",
        "west" : "/d/rjh/xx/xx_s",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil1" : 1,
        "/d/rjh/npc/xx_pupil5" : 1,
        "/d/rjh/npc/xx_xx_puy06" : 1,
        "/d/rjh/npc/xx_xx_puy07" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
