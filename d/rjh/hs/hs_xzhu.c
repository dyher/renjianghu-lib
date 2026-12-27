// 華山小築 (hs_xzhu) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "華山小築");
    set("long", @LONG
華山小築︰這是間整潔的廂房，因門窗常閉著，光線很昏暗。房里別無他物，只有中間放著一張收拾得舒舒服服的大床，看著就讓人想睡覺。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/hs/hs_path",
    ]));
    set("area", "華山派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
