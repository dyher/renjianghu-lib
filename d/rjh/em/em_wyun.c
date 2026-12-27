// 臥雲庵 (em_wyun) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "臥雲庵");
    set("long", @LONG
臥雲庵︰臥雲庵旁邊有個井絡泉，據說以前曾因飲水人多而干涸，眾尼為之誦經，于是泉水復出。出了臥雲庵便是金頂。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "eastdown" : "/d/rjh/em/em_wxan",
        "southwest" : "/d/rjh/em/em_jding",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_jingyi" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
