// 大道 (cd_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大道");
    set("long", @LONG
小路︰從這裡向西走是進川的路。往東去就是荊州地界了。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_path02",
        "east" : "/d/rjh/jz/jz_path12",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
