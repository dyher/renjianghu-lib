// 少林山門 (sl_shanmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "少林山門");
    set("long", @LONG
少林山門
（此地屬於少林寺。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/sl/sl_waigc",
        "south" : "/d/rjh/sl/sl_tj1",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotofam01" : 1,
        "/d/rjh/npc/sl_monk2" : 1,
        "/d/rjh/npc/sl_monk3" : 1,
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
