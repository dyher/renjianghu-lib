// 洛陽西街 (ly_xdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽西街");
    set("long", @LONG
洛陽西街︰由于連年的戰亂，街邊不少鋪子已經荒廢掉了只剩下南面的一家專門賣唐三彩的店鋪。西面就是洛陽城的西門，東面則是洛陽城中心。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_xcmen",
        "east" : "/d/rjh/ly/ly_center",
        "south" : "/d/rjh/ly/ly_dpu",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_sale_fruit_ly" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
