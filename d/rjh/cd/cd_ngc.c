// 城南廣場 (cd_ngc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "城南廣場");
    set("long", @LONG
城南廣場︰成都中心有一很大的廣場，分為南北兩個。你正走在南廣場上。北邊是北廣場。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/cd/cd_ndjie",
        "west" : "/d/rjh/cd/cd_bank",
        "north" : "/d/rjh/cd/cd_bgc",
        "east" : "/d/rjh/cd/cd_ddjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger27" : 1,
        "/d/rjh/npc/gb_gb_begger28" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
