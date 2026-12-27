// 官道 (ca_path04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "官道");
    set("long", @LONG
官道︰一條青石鋪就的官道向南北延伸，道旁種滿了路樹。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_ncmen",
        "south" : "/d/rjh/ca/ca_path05",
        "southwest" : "/d/rjh/ca/ca_xyta",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_ewar20" : 1,
        "/d/rjh/npc/co_co_ewar21" : 1,
        "/d/rjh/npc/co_co_ewar22" : 1,
        "/d/rjh/npc/pub_thief10" : 1,
        "/d/rjh/npc/pub_thief9" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
