// 長樂門 (ca_dcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "長樂門");
    set("long", @LONG
長樂門︰這裡便是長安東門------長樂門。長安為多朝古都，果然不同凡響，城牆固若金湯。出了城門便是官道，幾名官兵正在守門。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_ddjie",
        "east" : "/d/rjh/ca/ca_path03",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_ewar05" : 1,
        "/d/rjh/npc/co_co_ewar06" : 1,
        "/d/rjh/npc/co_co_ewar07" : 1,
        "/d/rjh/npc/co_co_ewar08" : 1,
        "/d/rjh/npc/gb_gb_begger35" : 1,
        "/d/rjh/npc/pub_ainew_05" : 1,
        "/d/rjh/npc/pub_ainew_06" : 1,
        "/d/rjh/npc/pub_ainew_07" : 1,
        "/d/rjh/npc/pub_ponew03" : 1,
        "/d/rjh/npc/pub_ponew04" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
