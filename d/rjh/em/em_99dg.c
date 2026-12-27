// 九十九道拐 (em_99dg) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "九十九道拐");
    set("long", @LONG
九十九道拐︰這是著名的「九十九道拐」，道路紆曲陡豎，千折百回。據說過去曾有個百余歲的瘋僧至此，見一巨蟒擋路，便念咒驅蟒。但人們得知此處有巨蟒出沒後，便再也無人敢踫這裡的草木，並以「龍居」名之。由此東可至洪椿坪的千佛庵，西達仙峰寺和九老洞。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/em/em_xfsi",
        "southeast" : "/d/rjh/em/em_qfan",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
