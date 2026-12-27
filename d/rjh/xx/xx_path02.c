// 天山山路 (xx_path02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天山山路");
    set("long", @LONG
天山山路︰這裡是天山東麓，山風從山上吹來，你冷得瑟瑟發抖。路邊是一片草原。路盡頭松林下一位壯漢正在長嘯練功。
（此地屬於星宿海。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xx/xx_path03",
        "southeast" : "/d/rjh/xx/xx_path01",
        "enter" : "/d/rjh/gb/gb_xxx",
    ]));
    set("area", "星宿海");
    set("outdoors", 1);
    setup();
}
