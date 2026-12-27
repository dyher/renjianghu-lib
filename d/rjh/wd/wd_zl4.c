// 走廊 (wd_zl4) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
東廂走廊︰你走在一條走廊上，東邊有幾間雅室，人來人往很熱鬧。西邊是後院。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/wd/wd_zl5",
        "west" : "/d/rjh/wd/wd_hy",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
