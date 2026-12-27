// 凌雲梯 (em_lyti) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "凌雲梯");
    set("long", @LONG
凌雲梯︰這裡是羅漢坡的凌雲梯，最早是一位叫阿婆多的外國和尚在此縛木架石，以渡行人，又叫“胡僧梯”。路邊有梅子坡，可見滿坡青梅如豆，于疏枝密葉中逗引行人，甚有“望梅止渴”之功用。此梯東通洗象池，西南至雷洞坪。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/em/em_ldping",
        "eastdown" : "/d/rjh/em/em_xxchi",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
