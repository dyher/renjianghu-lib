// 靈龜殿 (wd_lgd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "靈龜殿");
    set("long", @LONG
靈龜殿︰這裡是靈龜殿。大殿的中間供放著一尊真武大帝座前的龜蛇二將其一的靈龜大將神像。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_zl1",
        "east" : "/d/rjh/wd/wd_zwd",
        "south" : "/d/rjh/wd/wd_xzl",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
