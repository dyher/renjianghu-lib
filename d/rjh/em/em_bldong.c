// 白龍洞 (em_bldong) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "白龍洞");
    set("long", @LONG
白龍洞︰白龍洞據說是《白蛇傳》中的白娘子修煉成仙之處。這裡楠木參天，林蔭夾道，株株秀挺俊拔，枝葉分披上捧，如兩手擁佛，傳為古時一高僧按《法華經》口誦一字，植樹一株，共植六萬九千七百七十七株，時稱古德林。這裡西上至萬年庵，東下是清音閣。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_wnan",
        "south" : "/d/rjh/em/em_gdlin",
        "southeast" : "/d/rjh/em/em_sluc",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
