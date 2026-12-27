// 會客廳 (wd_hkt) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "會客廳");
    set("long", @LONG
會客廳︰這裡是武當的會客廳。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_sl",
        "south" : "/d/rjh/wd/wd_zxd",
    ]));
    set("area", "武當派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
