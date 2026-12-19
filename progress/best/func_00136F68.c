
extern s32 D_00F54F58;
extern void (*D_00F54F5C)(s32);
void func_00135E70(void);
void func_001722A8(s32);
void func_00136F68(s32 arg0, long arg1) {
    if (D_00F54F58 == 0) {
        func_00135E70();
        func_001722A8(arg0);
        if (D_00F54F5C != 0) {
            D_00F54F5C((s32)arg1);
        }
    }
}
