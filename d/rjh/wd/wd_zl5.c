// 走廊 (wd_zl5) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
東廂走廊︰你走在一條走廊上，隱約可以聽到東邊傳來呼吸聲，似乎有人正在那裡練功，北邊有一扇門。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_xxs",
        "east" : "/d/rjh/wd/wd_lgf1",
        "south" : "/d/rjh/wd/wd_lgf",
        "west" : "/d/rjh/wd/wd_zl4",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
