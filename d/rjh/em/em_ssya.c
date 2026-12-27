// 舍身崖 (em_ssya) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "舍身崖");
    set("long", @LONG
舍身崖︰這裡是看日出、雲海、佛光、神燈之地。台下深崖萬丈，陡徹無底，雲遮霧掩。極目四望，數百里外的大小雪山皆歷歷在目。因為這裡至高至潔，至險至奇，又至美至幻，常有人在這裡投身雲海，舍此肉身塵世。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northdown" : "/d/rjh/em/em_bright",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
