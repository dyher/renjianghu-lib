// 華藏庵 (em_hzan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "華藏庵");
    set("long", @LONG
華藏庵︰華藏庵是金頂的主要建築，規模宏大，中祀普賢菩薩，旁列萬佛。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "enter" : "/d/rjh/em/em_zdian",
        "northdown" : "/d/rjh/em/em_jding",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
