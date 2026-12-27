// 台階 (sl_tj) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "台階");
    set("long", @LONG
台階︰ 穿過山門殿，三道平行的青石台階通向前方一個高台。高台正中方著個二人高的青銅大香爐，前面擺著個香台，幾位香客正在虔誠謨拜。再往前就是天王殿。
（此地屬於少林寺。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_ble",
        "south" : "/d/rjh/sl/sl_smd",
        "west" : "/d/rjh/sl/sl_blw",
        "north" : "/d/rjh/sl/sl_twd",
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
