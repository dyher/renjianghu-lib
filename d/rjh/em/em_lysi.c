// 雷音寺 (em_lysi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "雷音寺");
    set("long", @LONG
雷音寺︰雷音寺高踞坡崗，近臨危崖，環境幽靜，四周樹木蓊郁，悅目賞心。進山的人在此焚香洗心，入山方可化險為夷，步步平安。這裡東下可達伏虎寺，西南上行約二里可到歸雲閣。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/em/em_gyge",
        "east" : "/d/rjh/em/em_jtpo",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu15" : 1,
        "/d/rjh/npc/em_xiaonigu3" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
