// 齋堂 (em_dininga) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "齋堂");
    set("long", @LONG
齋堂︰這裡便是廣福寺的齋堂。廳內擺滿了長長的餐桌和長凳，幾位小師太正來回忙碌著布置素齋。桌上擺了幾盆豆腐，花生，青菜以及素鴨等美味素食。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/em/em_sleepa",
        "east" : "/d/rjh/em/em_lwge",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
