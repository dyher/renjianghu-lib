// 成都府衙 (cd_yamen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都府衙");
    set("long", @LONG
成都府衙︰所謂“衙門八字開，有理無錢莫進來”，這在成都用不上。成都民風淳樸，很少爭執，衙門基本上沒什麼事干。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger31" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
