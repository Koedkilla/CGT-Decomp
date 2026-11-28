/* identical to func_001AA4C8 (matched), with its names changed by decompdecomp */
typedef struct {
    void *func;
    void *arg;
} CbSlot;

extern u8 D_00F82928[];
extern u8 D_0033B1E4[];
extern u8 *D_0033B298[];
extern s32 D_0033B284[];
extern s32 D_0033B28C[];
extern CbSlot D_00F82980;
extern s32 D_00F829C0[];

s32 ovl_netgui_a_func_0019C6A0(void *, void *, u32);
void func_004C7374(void *, s32, u32);
void func_001AA0B0(s32);
s32 ovl_netgui_a_func_001A5620(s32);
void func_001AA230(void);
s32 func_001AEBE8(void);
s32 func_001AEC38(void);
void ovl_netgui_a_func_001AA138(void);

s32 func_001AA108(s32 a)
{
    func_001AA0B0(a);
    ovl_netgui_a_func_001A5620(D_0033B28C[0]);
    return 0;
}

void *func_001AA148(void *func, void *arg)
{
    void *old;
    s32 di;

    func_001AA108(0x1B);
    if (D_0033B284[0] == 0) {
        func_001AA230();
    }
    di = func_001AEBE8();
    old = D_00F82980.func;
    D_00F82980.arg = arg;
    D_00F82980.func = func;
    D_00F829C0[0] = 0;
    if (di) {
        func_001AEC38();
    }
    ovl_netgui_a_func_001AA138();
    return old;
}

s32 func_001AA438(void)
{
    s32 r = 0;

    if (ovl_netgui_a_func_0019C6A0(D_00F82928, D_0033B1E4, 4) &&
        ovl_netgui_a_func_0019C6A0(D_00F82928, D_0033B298[0], 4)) {
        r = ovl_netgui_a_func_0019C6A0(D_0033B1E4, D_0033B298[0], 4) != 0;
    }
    return r;
}

s32 func_004D9D20(void)
{
    D_0033B284[0] = 0;
    func_004C7374(D_00F82928, 0, 4);
    return 0;
}
