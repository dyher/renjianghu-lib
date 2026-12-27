// 練功房 (em_lgfa) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "練功房");
    set("long", @LONG
練功房︰這裡是峨嵋弟子練功的地方。這裡的四周圍擺滿了練功用的石頭人，有一些峨嵋弟子正在努力地練習武藝。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_wnanzd",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu7" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
