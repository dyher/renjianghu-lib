// 廣場 (sl_gca) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "廣場");
    set("long", @LONG
廣場︰過了天王殿，又有三道平行的青石台階引正前方的一個大廣場。正前方就是大雄寶殿。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_zly",
        "south" : "/d/rjh/sl/sl_twd",
        "west" : "/d/rjh/sl/sl_gly",
        "northup" : "/d/rjh/sl/sl_dxbd",
        "north" : "/d/rjh/sl/sl_qxc",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
