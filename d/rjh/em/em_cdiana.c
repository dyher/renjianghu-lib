// 側殿 (em_cdiana) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "側殿");
    set("long", @LONG
側殿︰這裡是金頂華藏庵東側殿，是接待香客及來賓的地方。殿內擺著幾張桌子，桌旁圍放數把椅子。牆上懸著幾幅字畫，牆邊一排書架，架上擺滿經書。有幾位進香客正在品茶養神，欣賞牆上的字畫或翻閱架上的經書。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_zdian",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu16" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
