// 迎賓樓 (ly_yblou) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "迎賓樓");
    set("long", @LONG
迎賓樓︰方圓數百里內提起迎賓樓可以說是無人不知，無人不曉。當年甦學士雲游到此，對迎賓樓的素齋贊不絕口，欣然為其題匾，流下一段傳遍海內的佳話，從此迎賓樓名聲大震。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/ly/ly_nycheng",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger52" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
