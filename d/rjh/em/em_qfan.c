// 千佛庵 (em_qfan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "千佛庵");
    set("long", @LONG
千佛庵︰洪椿坪又稱“千佛禪院”，因寺前有洪椿古樹，故名。此處殿美景幽，氣象新異，空氣清新，令人心醉，是山中最佳的避暑勝地。沿途西北上是“九十九道拐”，東下經黑龍江棧道至清音閣。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "enter" : "/d/rjh/em/em_qfdd",
        "northwest" : "/d/rjh/em/em_99dg",
        "eastdown" : "/d/rjh/em/em_yxt",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_jinghue" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
