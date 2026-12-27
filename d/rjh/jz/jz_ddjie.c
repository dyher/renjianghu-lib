// 荊州東大街 (jz_ddjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州東大街");
    set("long", @LONG
東大街︰你走在荊州東大街上。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/jz/jz_center",
        "east" : "/d/rjh/jz/jz_dcmen",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotofam08" : 1,
        "/d/rjh/npc/pub_xx_jz01" : 1,
        "/d/rjh/npc/pub_xx_jz02" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
