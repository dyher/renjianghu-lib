// 小路 (cd_path02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路");
    set("long", @LONG
小路︰從這裡向西走是進川的路。往東去可到荊州。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_path03",
        "east" : "/d/rjh/cd/cd_path01",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
