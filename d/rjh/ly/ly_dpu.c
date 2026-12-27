// 店鋪 (ly_dpu) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "店鋪");
    set("long", @LONG
店鋪︰這裡是一家專門售賣唐三彩的店鋪。傳說洛陽的唐三彩非常出名，拿到京城去賣常常供不應求。經歷了多年的戰亂，店主似乎只注意生意而不再關心當前局勢如何，但求能在這亂世之中保住這一間店鋪。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_xdjie",
        "east" : "/d/rjh/ly/ly_ndjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger48" : 1,
        "/d/rjh/npc/gb_gb_begger49" : 1,
        "/d/rjh/npc/pub_sale_cloth_ly" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
