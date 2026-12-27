// 武館練功房 (cd_gym02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "武館練功房");
    set("long", @LONG
這裡是成都城的「武館練功房」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_gym01",
    ]));
    set("objects", ([
        "/d/rjh/npc/td_student_td03" : 1,
        "/d/rjh/npc/td_student_td04" : 1,
        "/d/rjh/npc/td_student_td05" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
