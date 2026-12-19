
extern char func_00335C30[];
void *func_0016B170(s32, s32, s32, s32, s32);
void *func_001867E0(s32 a, s32 b, s32 c, s32 d) {
    void *new_var;
    new_var = func_0016B170(*(s32 *)(func_00335C30 + 0x4BC), a, b, c, d);
    do { return new_var; } while (0);
}

extern s32 D_F5FA40;
extern s32 D_F5FA60;
extern s32 D_F5FA64;
s32 func_0013C418(s32);
s32 func_00130998(s32, s32 *, s32, s32 *, s32 *);
void func_0014AB80(void) {
    *(s32 *)0xF5FA38 = func_00130998(func_0013C418(0x109), &D_F5FA40, 3, &D_F5FA60, &D_F5FA64);
}

void func_0015FA78(void);
void func_0014AB48(void *arg0) {
    void (*callback)(s32);
    func_0015FA78();
    callback = *(void (**)(s32))((char *)arg0 + 8);
    if (callback != NULL) callback(*(s32 *)0xF5FA30);
}

extern s32 D_F5D980;
void ovl_netgui_a_func_001274C0(s32, s32, s32);
void func_0014A790(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        ovl_netgui_a_func_001274C0(0, *((s32 *)&D_F5D980 + i), 0);
    }
}
