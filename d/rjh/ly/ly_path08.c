// 驛道 (ly_path08) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "驛道");
    set("long", @LONG
驛道︰古老的官道旁參天的白楊生機勃勃，翠綠的枝葉在風中搖曳，官道上不時由遠及近傳來急促的馬蹄聲，一匹匹快馬，一輛輛馬車擦身而過。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_path07",
        "south" : "/d/rjh/ly/ly_path09",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_yunbing4" : 1,
        "/d/rjh/npc/pub_yunbing5" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
