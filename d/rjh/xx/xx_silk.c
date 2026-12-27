// 絲綢之路 (xx_silk) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "絲綢之路");
    set("long", @LONG
絲綢之路︰這是一條中原和西域之間的商道。南面連綿的祁連山脈在陽光的照射下好像是一條玉帶。東邊是中原，西面則通往西域。
（此地屬於星宿海。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/xx/xx_sjx",
        "east" : "/d/rjh/ym/ym_silk",
        "north" : "/d/rjh/xx/xx_white00",
    ]));
    set("area", "星宿海");
    set("outdoors", 1);
    setup();
}
