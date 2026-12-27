// 廣場 (sl_waigc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "廣場");
    set("long", @LONG
廣場︰這是少林寺前的廣場，廣場的兩側是大片的松林。
（此地屬於少林寺。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/sl/sl_smd",
        "south" : "/d/rjh/sl/sl_shanmen",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_qingwu" : 1,
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
