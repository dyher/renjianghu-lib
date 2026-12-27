// 私塾 (ca_school) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "私塾");
    set("long", @LONG
這裡是長安城的「私塾」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ca/ca_g_path01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_student_ca01" : 1,
        "/d/rjh/npc/pub_student_ca02" : 1,
        "/d/rjh/npc/pub_teacher" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
