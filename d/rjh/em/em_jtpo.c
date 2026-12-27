// 解脫坡 (em_jtpo) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "解脫坡");
    set("long", @LONG
解脫坡︰這裡是峨嵋勝地解脫坡。坡下一座小橋，叫解脫橋。行人至此，坐橋上聽泉聲甚美。當此良辰美景，心無芥蒂，心即解脫。坡上一座庵堂，東下一片密林。橋下山溪向東流淌到報國寺的西面。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_lysi",
        "east" : "/d/rjh/em/em_mlb",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
