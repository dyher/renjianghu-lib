// 揚威武館 (ly_gym) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚威武館");
    set("long", @LONG
這裡是洛陽城的「揚威武館」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/yw_student_yw01" : 1,
        "/d/rjh/npc/yw_student_yw02" : 1,
        "/d/rjh/npc/yw_student_yw03" : 1,
        "/d/rjh/npc/yw_young_wei" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
