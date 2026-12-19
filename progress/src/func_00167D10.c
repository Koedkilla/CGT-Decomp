extern s32 D_00F66DC0[];
extern char D_0037C5B0[];
void func_0012B890(s32, void *);
void func_00167D10(s32 arg0, long arg1) {
    func_0012B890(D_00F66DC0[(s32)arg1], D_0037C5B0);
}

extern s32 D_00F57110;
extern s32 D_00F57114;
extern s32 D_00F57118;
extern s32 D_00F5711C;
void func_0013C298(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00F57110 = arg0;
    D_00F57114 = arg1;
    D_00F57118 = arg2;
    D_00F5711C = arg3;
}

extern char func_003271F0[];
extern char func_0032C860[];
extern char func_0032CE00[];
s32 func_0019C994(s32, s32);
s32 func_0013C238(s32 arg0, s32 row, s32 col) {
    if (*(s32 *)(func_003271F0 + 0x38) == 1) {
        return func_0019C994(arg0, *(s32 *)(func_0032C860 + 0xC0 + row * 0x14 + col * 4));
    }
    return func_0019C994(arg0, *(s32 *)(func_0032CE00 + 0x20 + row * 0x14 + col * 4));
}

extern s32 D_00F57104;
extern s32 D_00F57108;
void ovl_netgui_a_func_0019CDB0(s32, s32);
s32 func_0013C0C0(s32 arg0, s32 arg1) {
    func_0013C238(D_00F57104, arg0, 0);
    ovl_netgui_a_func_0019CDB0(D_00F57108, D_00F57108 + arg1);
    return 0;
}
