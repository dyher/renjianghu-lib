// 齋堂 (em_dining) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "齋堂");
    set("long", @LONG
齋堂︰這裡便是峨嵋華藏庵的齋堂。齋堂里擺滿了長長的餐桌和長凳，幾位小師太正來回忙碌著布置素齋。桌上擺了幾盆豆腐，花生，青菜以及素鴨等美味素食。齋堂後面有一道門通往華藏庵儲物間，北邊的走廊通向廣場。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_cwshi",
        "north" : "/d/rjh/em/em_dlang",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_jinghua01" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
