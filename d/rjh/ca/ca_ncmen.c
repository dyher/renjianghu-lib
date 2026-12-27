// 永寧門 (ca_ncmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "永寧門");
    set("long", @LONG
永寧門︰這裡便是長安南門------永寧門。長安為多朝古都，果然不同凡響，城牆固若金湯。出了城門便是官道，幾名官兵正在守門。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_ndjie",
        "south" : "/d/rjh/ca/ca_path04",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_ewar09" : 1,
        "/d/rjh/npc/co_co_ewar10" : 1,
        "/d/rjh/npc/co_co_ewar11" : 1,
        "/d/rjh/npc/co_co_ewar12" : 1,
        "/d/rjh/npc/gb_gb_begger38" : 1,
        "/d/rjh/npc/gb_gb_begger39" : 1,
        "/d/rjh/npc/pub_ainew_08" : 1,
        "/d/rjh/npc/pub_ainew_09" : 1,
        "/d/rjh/npc/pub_ponew05" : 1,
        "/d/rjh/npc/pub_ponew06" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
