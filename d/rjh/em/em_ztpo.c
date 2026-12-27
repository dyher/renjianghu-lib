// 鑽天坡 (em_ztpo) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鑽天坡");
    set("long", @LONG
鑽天坡︰蓮花石與洗象池之間，道路陡絕，石棧若齒，直上藍天，石蹬達一千三百多級，是在陡峭山壁上開鑿出來的坡道。人行其上，前後頂踵相接，一如登天。這段路叫「鵓鴿鑽天」，這段陡坡也因此叫「鑽天坡」。這裡西上坡頂便到洗象池，東下可達蓮花石。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_xxchi",
        "eastdown" : "/d/rjh/em/em_lhshi",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
