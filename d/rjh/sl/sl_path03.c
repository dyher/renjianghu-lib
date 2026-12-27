// 小道 (sl_path03) - 人在江湖地圖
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
        "north" : "/d/rjh/sl/sl_tj1",
        "west" : "/d/rjh/sl/sl_path02",
        "east" : "/d/rjh/ly/ly_rzcheng",
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
