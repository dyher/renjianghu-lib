// 休息室 (em_sleepb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "休息室");
    set("long", @LONG
華藏庵休息室︰這是間整潔的廂房，因門窗常閉著，光線很昏暗。房里別無他物，只有中間放著一張收拾得舒舒服服的大床，看著就讓人想睡覺。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/em/em_roomd",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
