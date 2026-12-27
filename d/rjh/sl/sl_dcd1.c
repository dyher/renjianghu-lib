// 東側殿 (sl_dcd1) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "東側殿");
    set("long", @LONG
東側殿︰這裡是東側殿。房間四周懸掛著達摩祖師、觀音大士的畫像，以及一些寺內元老的字畫。地下散亂地放著許多蒲團，木魚等。看來此處是本派弟子打坐修行之所。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/sl/sl_twd",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
