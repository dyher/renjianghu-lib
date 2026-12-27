// 報國寺山門 (em_bgmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "報國寺山門");
    set("long", @LONG
報國寺山門︰報國寺是峨嵋的出入之門戶。該寺始建于明萬歷年間，在山門的上面有一塊大匾(gate)。“報國寺”匾額為康熙帝親書。寺外蒼楠環衛，翠柏掩映。由此一路向西上便開始登峨嵋山，不時有進香客從你的身邊走過。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_bgs",
        "east" : "/d/rjh/em/em_mingshan",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu14" : 1,
        "/d/rjh/npc/em_xiaonigu2" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
