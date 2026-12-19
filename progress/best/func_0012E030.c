extern s32 D_F54624;
extern s32 D_F54628;
extern s32 D_F5462C;
void func_0012DBE8(void);
s32 func_0019CEC8(s64);
void func_0012E030(s32 arg0, s32 arg1) {
    if (D_F54624 != 0)
        func_0012DBE8();
    if (func_0019CEC8(arg1) != 0) {
        D_F54624 = arg0;
        D_F54628 = arg1;
        D_F5462C = 0x10;
    }
}
