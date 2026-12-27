// 雷洞坪 (em_ldping) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "雷洞坪");
    set("long", @LONG
雷洞坪︰雷洞坪一帶，道路艱險駭人，路左是蔽日遮天的冷杉林，路右是深不見底的絕壁峽谷。這裡長年雲遮霧罩，空蒙黑暗。岩上建有雷神殿，旁邊豎一鐵碑。由此往西上至接引殿，東北下到洗象池。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_jydian",
        "northeast" : "/d/rjh/em/em_lyti",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_em_xiaonigu26" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
