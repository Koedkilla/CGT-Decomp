
extern s32 func_00335C30[];
void *func_0016B170(s32, s32, s32, s32, s32);
void *func_001867E0(s32 a, s32 b, s32 c, s32 d) {
    void *new_var = func_0016B170(func_00335C30[0x4BC / 4], a, b, c, d);
    do { return new_var; } while (0);
}
extern s32 D_F5FA40, D_F5FA60, D_F5FA64;
s32 func_0013C418(s32);
s32 func_00130998(s32, s32 *, s32, s32 *, s32 *);
void func_0014AB80(void) {
    s32 ret = func_00130998(func_0013C418(0x109), &D_F5FA40, 3, &D_F5FA60, &D_F5FA64);
    *(volatile s32 *)0xF5FA38 = ret;
}
void func_0015FA78(void);
extern volatile s32 D_F5FA40;
void func_0014AB48(void *arg0) {
    s32 (*callback)(s32);
    func_0015FA78();
    if (*(s32 (**)(s32))((char *)arg0 + 8) != 0) {
        callback = *(s32 (**)(s32))((char *)arg0 + 8);
        callback(*((volatile s32 *)&D_F5FA40 - 4));
    }
}
extern s32 D_F5D980;
void ovl_netgui_a_func_001274C0(s32, s32, s32);
void func_0014A790(void) {
    s32 *var_16 = &D_F5D980;
    s32 temp_5;
    s32 var_17 = 1;
    do {
        temp_5 = *var_16;
        ovl_netgui_a_func_001274C0(0, temp_5, 0);
        var_16++;
        var_17--;
    } while (var_17 >= 0);
}
