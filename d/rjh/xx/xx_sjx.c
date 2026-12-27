// 天山腳下 (xx_sjx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天山腳下");
    set("long", @LONG
天山腳下︰這裡是天山腳下，西面是高聳入雲的天山。天晴的時候可以看到山頂上的冰川。
（此地屬於星宿海。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/xx/xx_path01",
        "southeast" : "/d/rjh/xx/xx_silk",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_daoman003" : 1,
        "/d/rjh/npc/pub_daoman004" : 1,
    ]));
    set("area", "星宿海");
    set("outdoors", 1);
    setup();
}
