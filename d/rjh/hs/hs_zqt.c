// 正氣堂 (hs_zqt) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "正氣堂");
    set("long", @LONG
正氣堂︰這是華山掌門岳不群的居所「有所不為軒」，此處是前廳，廳上掛著「正氣堂」三字匾額。廳中很寬敞，卻沒什麼擺設，靠牆放著兩把交椅，這裡是岳不群議事、授徒的地方，後面是寢室。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/hs/hs_lwc",
        "south" : "/d/rjh/hs/hs_wshi",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_buqun" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
