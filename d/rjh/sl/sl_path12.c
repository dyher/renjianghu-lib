// 小道 (sl_path12) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小道");
    set("long", @LONG
小路
（此地屬於少林寺。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_nycheng",
        "south" : "/d/rjh/sl/sl_path13",
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
