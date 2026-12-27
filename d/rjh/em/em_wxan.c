// 萬行庵 (em_wxan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "萬行庵");
    set("long", @LONG
萬行庵︰太子坪萬行庵是古智禪師創建的。庵外滿山長滿莎欏花，花數芭合成一朵，葉子包在花外，古人以其根堅難易而盛贊之，以喻潔身自好之高貴品質。由此向西南上便至金頂，向西北上至千佛頂、萬佛頂，東至接引殿。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_wyun",
        "northeast" : "/d/rjh/em/em_qlpo",
        "northwest" : "/d/rjh/em/em_slud",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu12" : 1,
        "/d/rjh/npc/em_xiaonigu13" : 1,
        "/d/rjh/npc/em_xiaonigu9" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
