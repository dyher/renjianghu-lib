// 安定門 (ca_xcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "安定門");
    set("long", @LONG
安定門︰這裡便是長安西門------安定門。長安為多朝古都，果然不同凡響，城牆固若金湯。出了城門便是官道，幾名官兵正在守門。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_path07",
        "east" : "/d/rjh/ca/ca_xdjie",
        "north" : "/d/rjh/ca/ca_g_path01",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_ewar13" : 1,
        "/d/rjh/npc/co_co_ewar14" : 1,
        "/d/rjh/npc/co_co_ewar15" : 1,
        "/d/rjh/npc/co_co_ewar16" : 1,
        "/d/rjh/npc/gb_gb_begger40" : 1,
        "/d/rjh/npc/gb_gb_begger41" : 1,
        "/d/rjh/npc/pub_ainew_13" : 1,
        "/d/rjh/npc/pub_ainew_14" : 1,
        "/d/rjh/npc/pub_ainew_15" : 1,
        "/d/rjh/npc/pub_ponew07" : 1,
        "/d/rjh/npc/pub_ponew08" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
