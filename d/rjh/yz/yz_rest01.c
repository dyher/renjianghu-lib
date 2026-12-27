// 休息室 (yz_rest01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "休息室");
    set("long", @LONG
這裡是揚州城的「休息室」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("area", "揚州城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
