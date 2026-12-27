// 武館大門 (ca_gym01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "武館大門");
    set("long", @LONG
這裡是長安城的「武館大門」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/ca/ca_bdjie",
        "south" : "/d/rjh/ca/ca_xdjie",
        "west" : "/d/rjh/ca/ca_g_path01",
        "north" : "/d/rjh/ca/ca_gym02",
    ]));
    set("objects", ([
        "/d/rjh/npc/cu_student_cu01" : 1,
        "/d/rjh/npc/cu_student_cu02" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
