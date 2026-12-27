// 荊州西大街 (jz_xdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州西大街");
    set("long", @LONG
西大街︰你走在荊州西大街上，北邊有一間鐵匠鋪。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_smith",
        "east" : "/d/rjh/jz/jz_center",
        "west" : "/d/rjh/jz/jz_xcmen",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_xx_jz03" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
