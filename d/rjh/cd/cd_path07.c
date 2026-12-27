// 西門外 (cd_path07) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西門外");
    set("long", @LONG
西門外︰這裡是成都西郊。南面似乎有條山路。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_xcmen",
        "southup" : "/d/rjh/cd/cd_path08",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
