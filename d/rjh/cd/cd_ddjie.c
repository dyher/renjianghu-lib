// 成都東大街 (cd_ddjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都東大街");
    set("long", @LONG
東大街︰這裡是成都東大街，東面通向東門，西面是城南廣場。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_ngc",
        "east" : "/d/rjh/cd/cd_dcmen",
        "north" : "/d/rjh/cd/cd_gym01",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
