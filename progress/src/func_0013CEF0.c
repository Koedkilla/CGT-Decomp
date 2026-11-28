extern s32 D_00F57670[];
extern s32 D_0032DB4C[];
extern s32 D_0032DB50[];
extern s32 D_0032507C[];

void func_0013CEF0(s32 arg0, s32 arg1) {
    D_00F57670[0] = arg0;
    if (arg1 != 0) {
        D_0032DB4C[0] = 0x40;
        D_0032DB50[0] = 0x20;
        D_0032507C[0] = 1;
    } else {
        D_0032DB4C[0] = 0x20;
        D_0032DB50[0] = 0x40;
    }
}
