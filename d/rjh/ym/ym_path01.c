// 驛道 (ym_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "驛道");
    set("long", @LONG
驛道︰這是一條古老的驛道，往東通向嘉裕關，西面則是著名的邊陲小鎮，玉門。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ym/ym_zhen",
        "east" : "/d/rjh/ym/ym_jyg",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_daoman007" : 1,
        "/d/rjh/npc/pub_daoman008" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
