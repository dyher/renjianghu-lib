// 藏經閣二樓 (sl_cjg2) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "藏經閣二樓");
    set("long", @LONG
藏經閣二樓︰千余年來少林寺執中原武林之牛耳，自達摩老祖以下，歷代人材輩出。其中有不少高僧遺著留存，匯集至今，終成名震天下的少林七十二絕藝。少林精華，盡集于此。二樓四面開窗，確保通風。中間排列著五排大書架。四周則陳列矮幾，以供閱讀。幾位老僧手執經卷，正在閉目凝思。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_cjg",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_bigbadmonk" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
