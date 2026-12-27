// 老君溝 (hs_ljg) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "老君溝");
    set("long", @LONG
老君溝︰爬過兩個要命的懸崖，可在這裡稍作歇息。老君溝是一條半里多長的山溝，相傳為太上老君所開，故名老君溝。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "westdown" : "/d/rjh/hs/hs_bcx",
        "southup" : "/d/rjh/hs/hs_hsc",
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
