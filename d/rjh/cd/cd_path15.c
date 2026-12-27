// 山路 (cd_path15) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路︰從這條山路向西，就是峨嵋山地面了，往東可到成都。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "eastdown" : "/d/rjh/cd/cd_path14",
        "west" : "/d/rjh/em/em_mingshan",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
