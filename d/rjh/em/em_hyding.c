// 華嚴頂 (em_hyding) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "華嚴頂");
    set("long", @LONG
華嚴頂︰華嚴頂挺拔高峭，古剎雲深，殿宇孤聳，風景奇險。這裡視野開闊，仰可見金頂巍巍，俯可望群峰羅列，許多蹲伏山間的寺院也在眼底。由此向南過數坡，即到蓮花石，東下過十二盤可到萬年寺。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_lhshi",
        "northeast" : "/d/rjh/em/em_12pc",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
