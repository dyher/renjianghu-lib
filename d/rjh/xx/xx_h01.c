// 星宿 (xx_h01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "星宿");
    set("long", @LONG
星宿海︰星宿海說是海，其實就是一片大漠，外地人到這種地方很容易迷路。
（此地屬於星宿海。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xx/xx_h02",
        "northeast" : "/d/rjh/xx/xx_path03",
    ]));
    set("area", "星宿海");
    set("outdoors", 1);
    setup();
}
