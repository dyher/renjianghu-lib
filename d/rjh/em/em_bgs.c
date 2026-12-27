// 報國寺 (em_bgs) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "報國寺");
    set("long", @LONG
報國寺︰報國寺在峨嵋山麓，是峨嵋山上最大的一座寺廟。寺廟倚山建造，彌勒殿、大雄殿、七佛殿逐級升高，規模宏大。殿內佛像金光閃閃，氣宇軒昂。報國寺中有三件珍寶，一是七佛殿內的巨型瓷佛，二是十四層紫銅“華嚴塔”，三是大銅鐘。寺內芳草迷徑，花開不絕。這裡向南上，穿過密林約二里可達伏虎寺。往西上是一條崎嶇的小山路。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/em/em_bgmen",
        "enter" : "/d/rjh/em/em_dxd",
        "south" : "/d/rjh/em/em_mla",
        "westup" : "/d/rjh/em/em_slua",
        "west" : "/d/rjh/em/em_bgsxq",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
