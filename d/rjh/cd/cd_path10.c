// 南門外 (cd_path10) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "南門外");
    set("long", @LONG
南門外︰這裡是成都南郊，散布著幾間民房，中間一塊平地上有一棵大槐樹，時常有一些閒人在樹下嘮嗑。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_path09",
        "north" : "/d/rjh/cd/cd_ncmen",
        "east" : "/d/rjh/cd/cd_path11",
        "south" : "/d/rjh/cd/cd_path13",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
