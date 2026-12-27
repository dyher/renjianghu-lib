// 走廊 (wd_zl2) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
走廊︰這裡是一條長走廊。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/wd/wd_zxd",
        "south" : "/d/rjh/wd/wd_qsd",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
