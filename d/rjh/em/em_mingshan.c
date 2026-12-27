// 天下名山 (em_mingshan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天下名山");
    set("long", @LONG
天下名山︰已經是峨嵋山腳下了。兩旁綠樹蔭蔽，空氣十分清新。你走在一條堅實的石階上，不時地有進香客從你的身邊走過。有些峨嵋弟子在這裡巡山，預防外敵入侵。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_bgmen",
        "east" : "/d/rjh/cd/cd_path15",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotofam05" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
