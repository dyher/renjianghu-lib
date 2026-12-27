// 千佛庵大殿 (em_qfdd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "千佛庵大殿");
    set("long", @LONG
千佛庵大殿︰千佛庵殿宇高廣宏闊，清潔莊嚴。庵內有一具七萬千佛蓮燈，有紋龍七條環于燈體，並有佛像數百周匝排列，雕縷精致無比。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/em/em_qfan",
        "or$1$family$1$1$峨嵋$3$end" : "/d/rjh/em/em_roomc",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
