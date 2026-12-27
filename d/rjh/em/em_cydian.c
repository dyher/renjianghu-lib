// 純陽殿 (em_cydian) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "純陽殿");
    set("long", @LONG
純陽殿︰純陽殿海拔一千余米，四面古木蒼翠，幽靜宜人。殿前有一石，叫普賢石，據說普賢菩薩登山時曾坐在這裡休息過。在此可縱觀峨嵋諸峰，仰望金頂，懸崖峭壁，離天咫尺。這裡西北上至神水閣，東下是歸雲閣。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/em/em_ssge",
        "eastdown" : "/d/rjh/em/em_gyge",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu4" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
