// 歸雲閣 (em_gyge) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "歸雲閣");
    set("long", @LONG
歸雲閣︰歸雲閣，原是唐代福昌達道禪師的道場。宋代紹興年間，僧人士性又率眾重建。歸雲閣左有玉女峰，西上可抵純陽殿，東北下是雷音寺。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_cydian",
        "northeast" : "/d/rjh/em/em_lysi",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
