// 成都西大街 (cd_xdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都西大街");
    set("long", @LONG
西大街︰你正走在成都西大街上。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_bgc",
        "southwest" : "/d/rjh/cd/cd_smith",
        "west" : "/d/rjh/cd/cd_xcmen",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
