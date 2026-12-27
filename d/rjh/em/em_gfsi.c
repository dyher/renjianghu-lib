// 廣福寺 (em_gfsi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "廣福寺");
    set("long", @LONG
廣福寺︰廣福寺在中峰寺西，是一個名叫天性的僧人建造的。寺前有九曲渠、流杯池，古人曾據在此飲酒流杯，觀景賦詩，歌詠興嘆，不知夕日。西北上是清音閣，東下是中峰寺。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/em/em_qyge",
        "eastdown" : "/d/rjh/em/em_zfsi",
        "enter" : "/d/rjh/em/em_lwge",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_em_xiaonigu30" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
