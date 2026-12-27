// 城北廣場 (cd_bgc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "城北廣場");
    set("long", @LONG
城北廣場︰成都中心有一很大的廣場，分為南北兩個。你正走在北廣場上。南邊是南廣場。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/cd/cd_ngc",
        "west" : "/d/rjh/cd/cd_xdjie",
        "north" : "/d/rjh/cd/cd_bdjie",
        "east" : "/d/rjh/cd/cd_shu",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotoman04" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
