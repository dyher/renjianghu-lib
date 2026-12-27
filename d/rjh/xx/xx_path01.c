// 天山山路 (xx_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天山山路");
    set("long", @LONG
天山山路︰這裡是天山東麓，山風從山上吹來，你冷得瑟瑟發抖。
（此地屬於星宿海。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/xx/xx_path02",
        "southeast" : "/d/rjh/xx/xx_sjx",
    ]));
    set("area", "星宿海");
    set("outdoors", 1);
    setup();
}
