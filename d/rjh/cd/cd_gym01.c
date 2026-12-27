// 天道武館 (cd_gym01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天道武館");
    set("long", @LONG
這裡是成都城的「天道武館」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_gym03",
        "east" : "/d/rjh/cd/cd_gym02",
        "south" : "/d/rjh/cd/cd_ddjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/td_student_td01" : 1,
        "/d/rjh/npc/td_student_td02" : 1,
        "/d/rjh/npc/td_student_td07" : 1,
        "/d/rjh/npc/td_wang_woo" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
