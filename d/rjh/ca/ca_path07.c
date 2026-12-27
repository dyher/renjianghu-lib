// 官道 (ca_path07) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "官道");
    set("long", @LONG
官道︰一條青石鋪就的官道，道旁種滿了路樹。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/ca/ca_path08",
        "east" : "/d/rjh/ca/ca_xcmen",
        "south" : "/d/rjh/kd/kad_k01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_daoman014" : 1,
        "/d/rjh/npc/pub_daoman015" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
