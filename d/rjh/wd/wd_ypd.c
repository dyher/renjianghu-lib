// 右偏殿 (wd_ypd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "右偏殿");
    set("long", @LONG
右偏殿︰這是三清殿旁的偏殿。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_dzl",
        "west" : "/d/rjh/wd/wd_sqd",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
