// 藏經閣 (sl_cjg) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "藏經閣");
    set("long", @LONG
藏經閣一樓︰不愧為中原佛法的總源，少林寺此處藏經之富，天下罕有其匹。這裡都是密密麻麻，高及頂棚的書架，書架間僅有容身一人通行的空隙。幾排大書架中間，間隔地放著數丈長的書桌。目光及處，你看到桌上放了幾本佛經。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "up" : "/d/rjh/sl/sl_cjg2",
        "south" : "/d/rjh/sl/sl_zlda",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_sweepmonk" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
