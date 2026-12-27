// 官道 (ca_path08) - 人在江湖地圖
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
        "north" : "/d/rjh/ca/ca_path09",
        "southeast" : "/d/rjh/ca/ca_path07",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_daoman013" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
