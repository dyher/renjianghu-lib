// 萬佛頂 (em_wfding) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "萬佛頂");
    set("long", @LONG
萬佛頂︰萬佛頂是峨嵋山主峰，頂峰之處。建有銅殿一座。這裡是看日出、雲海、佛光、神燈之地。台下深崖萬丈，陡徹無底，雲遮霧掩。極目四望，數百里外的大小雪山皆歷歷在目。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "eastdown" : "/d/rjh/em/em_slue",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
