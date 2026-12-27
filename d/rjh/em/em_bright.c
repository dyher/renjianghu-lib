// 睹光台 (em_bright) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "睹光台");
    set("long", @LONG
睹光台︰這裡是看日出、雲海、佛光、神燈之地。台下深崖萬丈，陡徹無底，雲遮霧掩。極目四望，數百里外的大小雪山皆歷歷在目。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northeast" : "/d/rjh/em/em_jding",
        "southup" : "/d/rjh/em/em_ssya",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_em_xiaonigu25" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
