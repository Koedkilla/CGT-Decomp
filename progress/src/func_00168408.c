/* identical to func_001573D0 (matched), with its names changed by decompdecomp */
/* Net GUI overlay (segment ovl_netgui_a), EE-GCC 2.9-991111 -O2 -G0. */
extern s32 D_0033072C;
extern s32 D_00F60D38;
extern s32 D_00F60CE0[];
extern s32 D_0032DB50;

s32 func_0015FF00(void);
s32 func_0013C418(s32 id);
s32 func_00130920(s32 a, s32 b, s32 c, s32 d);
void func_00157750(void);
void ovl_netgui_a_func_001274C0(s32 a, s32 b, s32 c);
void func_00160AA0(void);
s32 func_0013D0E0(void);
s32 func_0013D108(void);
void func_0013E348(void);

void func_00157380(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        ovl_netgui_a_func_001274C0(0, D_00F60CE0[i], 0);
    }
}

s32 func_00168408(void) {
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_0033072C = -1;
    return 0;
}

void func_00157408(void) {
    D_00F60D38 = func_00130920(func_0013C418(0x136), 0, 0, 0);
    func_00157750();
}

s32 func_00157440(void) {
    func_00160AA0();
    if ((func_0013D0E0() & D_0032DB50) && !(func_0013D108() & D_0032DB50)) {
        func_0013E348();
        return 1;
    }
    return 0;
}
