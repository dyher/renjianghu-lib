// 廣場 (sl_gcb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "廣場");
    set("long", @LONG
廣場︰這是千佛殿前的一個廣場。往北上了台階就是供奉西天諸佛的千佛殿。往西是供奉地藏王菩薩的地藏殿，往東是供奉白衣觀音大士的白衣殿。這裡每年都有不少香客聚集舉辦水陸大法會。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_byd",
        "south" : "/d/rjh/sl/sl_lwcb",
        "west" : "/d/rjh/sl/sl_dzd",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
