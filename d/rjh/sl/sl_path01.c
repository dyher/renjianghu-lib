// 小道 (sl_path01) - 人在江湖地圖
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
        "east" : "/d/rjh/sl/sl_path02",
        "west" : "/d/rjh/ly/ly_path02",
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
