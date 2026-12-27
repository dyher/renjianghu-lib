// 練武場 (hs_lwc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "練武場");
    set("long", @LONG
練武場︰這裡是華山派的練武場，通常有許多華山派弟子在此習武練劍，所以不歡迎外人。而今，華山派不知為何舉派離山而去，只留幾個弟子看家，他們似乎無心管那麼多，就有些遊客在此休息。南邊的房屋門上掛著一塊匾，上書「有所不為軒」，西北方似乎有條小道通往山上。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/hs/hs_ynf",
        "south" : "/d/rjh/hs/hs_zqt",
        "northwest" : "/d/rjh/hs/hs_path",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_lyoung3" : 1,
        "/d/rjh/npc/hs_hs_lyoung4" : 1,
        "/d/rjh/npc/hs_hs_lyoung5" : 1,
        "/d/rjh/npc/hs_hs_young1" : 1,
        "/d/rjh/npc/hs_hs_young3" : 1,
        "/d/rjh/npc/hs_ningzz" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
