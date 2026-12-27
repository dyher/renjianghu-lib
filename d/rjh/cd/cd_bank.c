// 錢莊 (cd_bank) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "錢莊");
    set("long", @LONG
錢莊︰因為成都地處偏遠，居民卻不少，所以這家錢莊的生意格外的好。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_ngc",
    ]));
    set("area", "成都城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
