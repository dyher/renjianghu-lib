// 密林 (cd_path14) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "密林");
    set("long", @LONG
密林︰這是一片密林，依稀有一條被行人踩出來的小路。路過的人都神色匆匆，不知是什麼緣故。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/cd/cd_path15",
        "northeast" : "/d/rjh/cd/cd_path13",
        "south" : "/d/rjh/cd/cd_red00",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
