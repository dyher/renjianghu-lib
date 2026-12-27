// 萬年庵 (em_wnan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "萬年庵");
    set("long", @LONG
萬年庵︰這是被稱為“白水秋風”的萬年庵。萬年庵建在一座突起的山峰上，始建于晉代，寺內有無梁磚殿，殿內有一丈多高的銅鑄普賢騎象座像。周圍古木森森，清泉淙淙，閒步無坎，吟游無坷，景色非常迷人。由此西上過十二盤可達華嚴頂，東南下至白龍洞。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_12pa",
        "north" : "/d/rjh/em/em_wnanzd",
        "east" : "/d/rjh/em/em_bldong",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_jingyee" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
