// 走廊 (wd_zl3) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
西廂走廊︰你走在一條走廊上，東邊是後院，西邊通往藏經閣。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_cjg",
        "east" : "/d/rjh/wd/wd_hy",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
