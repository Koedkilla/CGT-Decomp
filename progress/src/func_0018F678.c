/* Net GUI overlay (segment ovl_netgui_a): create the widget with three children (class at 0x337028). */
extern s32 D_00337028;       /* overlay data: this widget's class */

void *func_0016B170(s32, s32, s32, s32, s32);

void *func_0018F678(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(D_00337028, a, b, c, d);
}
