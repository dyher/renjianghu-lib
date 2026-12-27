// 中峰寺 (em_zfsi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "中峰寺");
    set("long", @LONG
中峰寺︰中峰寺在白雲峰下，始建于晉代，原為道觀。傳說觀內的道人每年在三月三日都獻身給山中一條大蟒，以為可以升仙。後來有個從資州來的明果禪師，殺了那條大蟒，道士們始知上當，感激不已，自願改信佛教，從此改觀為寺。這裡西上可到廣福寺，東下至神水庵。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_gfsi",
        "eastdown" : "/d/rjh/em/em_ssge",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu19" : 1,
        "/d/rjh/npc/em_xiaonigu5" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
