// 荊州北大街 (jz_bdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州北大街");
    set("long", @LONG
北大街︰你走在荊州北大街上，東邊有一家酒樓。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_bcmen",
        "east" : "/d/rjh/jz/jz_jlou",
        "south" : "/d/rjh/jz/jz_center",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_sale_fruit_jz" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
