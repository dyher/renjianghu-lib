// 石階 (sl_tj1) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "石階");
    set("long", @LONG
台階︰過了這段台階，就是少林山門了。
（此地屬於少林寺。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/sl/sl_shanmen",
        "south" : "/d/rjh/sl/sl_path03",
        "enter" : "/d/rjh/gb/gb_slx",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_sale_fruit_sl" : 1,
        "/d/rjh/npc/pub_sale_man_sl" : 1,
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
