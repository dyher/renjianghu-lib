// 猢猻愁 (hs_hsc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "猢猻愁");
    set("long", @LONG
猢猻愁︰前面又是一處十分陡峭的山嶺，上面有四只鐵猿，盤踞台畔，據說以前從華山水簾洞出來的猿猴，每到這裡就要返回去，連它們也感到難于超越，此嶺因而得名。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "northdown" : "/d/rjh/hs/hs_ljg",
        "southup" : "/d/rjh/hs/hs_cll",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_linsun" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
