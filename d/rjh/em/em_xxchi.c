// 洗象池 (em_xxchi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洗象池");
    set("long", @LONG
洗象池︰洗象池原只是一亭，亭前有一個石砌的小池，池邊不遠就是危岩。相傳古時佛教始祖釋迦牟尼的大弟子普賢菩薩每次路過此地必在池中洗象，故名“洗象池”。洗象池寓於一片冷杉林中，有若白雲深處的仙山瓊閣。若是雲收霧斂、碧空萬里、月朗中天時，便覺萬籟俱寂，清光無限，宛若身在天宮，徹體生涼。這正是著名的“象池夜月”。這一帶常有野猴群出沒，並常向遊人伸手要食。由此向西上攀，便至雷洞坪，東下至蓮花石。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_lyti",
        "eastdown" : "/d/rjh/em/em_ztpo",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu20" : 1,
        "/d/rjh/npc/em_xiaonigu8" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
