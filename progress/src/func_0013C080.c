extern s32 D_00F57104;
extern s32 D_00F57108;
extern void func_0013C238(s32, s32, s32);
extern s32 ovl_netgui_a_func_0019CDB0(s32, s32);
s32 func_0013C080(void) {
    s32 value;
    func_0013C238(D_00F57104, 0x1A, 2);
    value = D_00F57108;
    ovl_netgui_a_func_0019CDB0(value, value + 1);
    return 2;
}
