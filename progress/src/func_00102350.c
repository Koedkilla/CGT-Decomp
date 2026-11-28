void func_00118D98(s32, s32);
void func_00119680(s32, s32);
void ovl_netgui_a_func_001A5620(s32);
extern s32 D_0037FF88[2];
s32 D_00623788;

void func_00102350(s32 arg0) {
    func_00119680(D_0037FF88[0], arg0);
    func_00118D98(0, 0);
    ovl_netgui_a_func_001A5620(D_00623788);
    func_00119680(D_0037FF88[0], arg0 ^ 1);
    func_00118D98(0, 0);
    ovl_netgui_a_func_001A5620(D_00623788);
}
