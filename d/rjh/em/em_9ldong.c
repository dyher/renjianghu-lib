// 九龍洞 (em_9ldong) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "九龍洞");
    set("long", @LONG
九老洞口︰九老洞在仙峰寺外。傳說遠古時候，有九位仙叟住在這個洞里，不知他們生于何年，終于何年。軒轅皇帝曾訪道于此，見一老叟，問曰︰『有侶乎？』答曰︰『九人』。這就是九老洞的來歷。這個洞很深，很少有人進去，只有些人站在洞口談笑呼叫（yell）。往北至仙峰寺。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/em/em_xfsi",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
