// 般若堂 (sl_brc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "般若堂");
    set("long", @LONG
般若堂︰這是三間極為簡陋的禪房。環視四周，除了幾幅佛竭外，室內空蕩蕩地別無他物。地上整齊的擺放著幾個破爛且發黑的黃布蒲團，幾位須發花白的老僧正在坐在上面閉目入定。這裡是本寺十八羅漢參禪修行的地方，不少絕世武功便是在此悟出。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/sl/sl_brb",
        "north" : "/d/rjh/sl/sl_zlc",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_monk7" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
