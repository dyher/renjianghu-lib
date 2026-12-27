// 振遠武館 (ca_gym02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "振遠武館");
    set("long", @LONG
這裡是長安城的「振遠武館」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ca/ca_gym01",
    ]));
    set("objects", ([
        "/d/rjh/npc/cu_chenn_uan" : 1,
        "/d/rjh/npc/cu_student_cu03" : 1,
        "/d/rjh/npc/cu_student_cu04" : 1,
        "/d/rjh/npc/cu_student_cu05" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
