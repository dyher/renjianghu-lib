// 成都北大街 (cd_bdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都北大街");
    set("long", @LONG
北大街︰北大街是成都城里比較熱鬧的一條街道。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/cd/cd_bcmen",
        "east2" : "/d/rjh/cd/cd_minju",
        "east1" : "/d/rjh/cd/cd_by",
        "south" : "/d/rjh/cd/cd_bgc",
        "west1" : "/d/rjh/cd/cd_yamen",
        "west2" : "/d/rjh/cd/cd_zhd",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
