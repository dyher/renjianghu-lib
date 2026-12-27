// 玉女祠 (hs_ync) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "玉女祠");
    set("long", @LONG
玉女祠︰玉女祠里供奉的到底是哪位玉女，有許多不同的說法，現在所能看到的只一尊呆板的石像。祠中大石上有一處深陷，凹處積水清碧，這是玉女的洗臉盆，碧水終年不干。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/hs/hs_ynf",
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
