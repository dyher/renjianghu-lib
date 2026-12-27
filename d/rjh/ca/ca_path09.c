// 官道 (ca_path09) - 人在江湖地圖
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
        "north" : "/d/rjh/ym/ym_jyg",
        "south" : "/d/rjh/ca/ca_path08",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_daoman011" : 1,
        "/d/rjh/npc/pub_daoman012" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
