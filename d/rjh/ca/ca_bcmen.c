// 安遠門 (ca_bcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "安遠門");
    set("long", @LONG
安遠門︰這裡便是長安北門------安遠門。長安為多朝古都，果然不同凡響，城牆固若金湯。出了城門便是官道，幾名官兵正在守門。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ca/ca_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_ewar01" : 1,
        "/d/rjh/npc/co_co_ewar02" : 1,
        "/d/rjh/npc/co_co_ewar03" : 1,
        "/d/rjh/npc/co_co_ewar04" : 1,
        "/d/rjh/npc/gb_gb_begger33" : 1,
        "/d/rjh/npc/gb_gb_begger34" : 1,
        "/d/rjh/npc/pub_ainew_01" : 1,
        "/d/rjh/npc/pub_ainew_02" : 1,
        "/d/rjh/npc/pub_ainew_03" : 1,
        "/d/rjh/npc/pub_ponew01" : 1,
        "/d/rjh/npc/pub_ponew02" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
