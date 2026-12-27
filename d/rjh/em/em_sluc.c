// 山路 (em_sluc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路︰你走在一條平坦的山路上，兩旁是陰森森的樹林。有不少進香客匆匆在你的身邊走過。東南至清音閣，西北上至白龍洞。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/em/em_bldong",
        "southeast" : "/d/rjh/em/em_qyge",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
