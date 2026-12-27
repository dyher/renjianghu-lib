// 打鐵鋪 (cd_smith) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "打鐵鋪");
    set("long", @LONG
打鐵鋪︰這裡是成都城里唯一的一間打鐵鋪，你可以向老板買各種兵器鎧甲。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/cd/cd_xdjie",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
