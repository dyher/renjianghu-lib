// 金頂 (em_jding) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "金頂");
    set("long", @LONG
金頂︰這就是峨嵋山的金頂了。此峰聳立大地，高入雲表，秀麗而又壯美，李白贊頌它︰『青冥倚天開，彩錯疑畫出。』登上金頂，視野豁然開朗，鳥看腳下，但見群峰涌綠疊翠，三江如絲如帶；回首遠眺，則見大雪山橫亙天際，貢嘎山直插蒼穹。出了金頂便是睹光台，旁邊是華藏庵。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northeast" : "/d/rjh/em/em_wyun",
        "southup" : "/d/rjh/em/em_hzan",
        "southwest" : "/d/rjh/em/em_bright",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
