// 成都南門 (cd_ncmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都南門");
    set("long", @LONG
南城門︰這裡是南城門，由于成都素來平靜，所以守城士兵看守得不是很緊。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/cd/cd_ndjie",
        "south" : "/d/rjh/cd/cd_path10",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war72" : 1,
        "/d/rjh/npc/co_co_war73" : 1,
        "/d/rjh/npc/co_co_war74" : 1,
        "/d/rjh/npc/co_co_war75" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
