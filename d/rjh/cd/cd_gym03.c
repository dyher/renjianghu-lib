// 武館休息室 (cd_gym03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "武館休息室");
    set("long", @LONG
這裡是成都城的「武館休息室」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_gym01",
    ]));
    set("objects", ([
        "/d/rjh/npc/td_student_td06" : 1,
    ]));
    set("area", "成都城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
