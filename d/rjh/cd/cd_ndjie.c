// 成都南大街 (cd_ndjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都南大街");
    set("long", @LONG
南大街︰你正走在成都南大街上，東邊有一家當鋪，西面是酒樓。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/cd/cd_ngc",
        "east" : "/d/rjh/cd/cd_pawn",
        "south" : "/d/rjh/cd/cd_ncmen",
        "west" : "/d/rjh/cd/cd_jlou",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
