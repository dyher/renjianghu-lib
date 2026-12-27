// 禪房 (em_roomd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "禪房");
    set("long", @LONG
禪房︰這裡便是峨嵋華藏庵的禪房。地下散亂地放著許多蒲團，木魚等，此處正是本派弟子打坐修行之所。幾位年輕師太和俗家女弟子正肅容入定。禪房後面有一道門通往華藏庵休息室，北邊的走廊通向廣場。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_sleepb",
        "north" : "/d/rjh/em/em_xlang",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
