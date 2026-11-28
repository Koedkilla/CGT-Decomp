/* identical to func_0012FDA0 (matched), with its names changed by decompdecomp */
extern u8 D_003250A0[];
extern f32 D_003252B0[];
extern u8 D_00378B50[];
void func_00130A20(s32, s32, s32, s32, s32, s32, s32, void *, void *, f32);

void func_0012FD50(s32 a0, s32 a1, s32 a2) {
    u8 *base = D_003250A0;

    func_00130A20(a0, a1, 1, 1, 0, 0x14, a2, D_00378B50, base + 0x50, D_003252B0[0]);
}

void ovl_netgui_a_func_00130CC8(s32 a0, s32 a1, s32 a2) {
    u8 *base = D_003250A0;

    func_00130A20(a0, a1, 0, 1, 0, 8, a2, D_00378B50, base + 0x50, D_003252B0[0]);
}

void func_0012FDF0(s32 a0, s32 a1) {
    func_00130A20(a0, a1, 0, 0, 0, 0, 0, D_00378B50, D_00378B50, 0.0f);
}

void func_0012FE30(s32 a0, s32 a1, s32 a2) {
    u8 *base = D_003250A0;

    func_00130A20(a0, a1, 0, 1, 2, 5, a2, base + 0x1A0, base + 0x1A0, D_003252B0[0]);
}
