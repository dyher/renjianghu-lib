// 千佛頂 (em_qfding) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "千佛頂");
    set("long", @LONG
千佛頂︰千佛頂是峨嵋山次峰，與萬佛頂合稱為峨嵋最高峰。這裡是看日出、雲海、佛光、神燈之地。台下深崖萬丈，陡徹無底，雲遮霧掩。極目四望，數百里外的大小雪山皆歷歷在目。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "eastdown" : "/d/rjh/em/em_slud",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
