// 官道 (ca_path02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "官道");
    set("long", @LONG
官道︰一條青石鋪就的官道向東西延伸，道旁種滿了路樹。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_path03",
        "east" : "/d/rjh/ca/ca_path01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_ainew_12" : 1,
        "/d/rjh/npc/pub_daoman016" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
