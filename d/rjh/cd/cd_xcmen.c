// 成都西門 (cd_xcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都西門");
    set("long", @LONG
西城門︰這裡是西城門，由于成都素來平靜，所以守城士兵看守得不是很緊。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_xdjie",
        "west" : "/d/rjh/cd/cd_path07",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war76" : 1,
        "/d/rjh/npc/co_co_war77" : 1,
        "/d/rjh/npc/co_co_war78" : 1,
        "/d/rjh/npc/co_co_war79" : 1,
        "/d/rjh/npc/co_co_war80" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
