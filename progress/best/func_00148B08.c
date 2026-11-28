extern s32 D_00F60000[4];
extern void func_0016CE58(s32);
extern void func_0016CE78(s32);
void func_00148B08(s32 arg0) {
    if (arg0) {
        func_0016CE58(D_00F60000[0]);
    } else {
        func_0016CE78(D_00F60000[0]);
    }
}
