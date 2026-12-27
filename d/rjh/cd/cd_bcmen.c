// 成都北門 (cd_bcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都北門");
    set("long", @LONG
北城門︰這裡是北城門，由于成都素來平靜，所以守城士兵看守得不是很緊。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/cd/cd_bmwai",
        "south" : "/d/rjh/cd/cd_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war61" : 1,
        "/d/rjh/npc/co_co_war62" : 1,
        "/d/rjh/npc/co_co_war63" : 1,
        "/d/rjh/npc/co_co_war64" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
