// 休息室 (xx_s) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "休息室");
    set("long", @LONG
休息室︰這裡是供星宿弟子休息的地方，你一進來，就覺得有些困意。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xx/xx_lwb",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil11" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
