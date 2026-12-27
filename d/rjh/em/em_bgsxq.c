// 報國寺西牆 (em_bgsxq) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "報國寺西牆");
    set("long", @LONG
報國寺西牆︰這裡是峨嵋山報國寺的西牆。寺院里的鐘聲從牆那邊飄來，在空氣中回響。一條山溪從西面山上的解脫橋下流經這裡，向山下淌去。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/em/em_bgs",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
