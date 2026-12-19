
extern s32 D_00F54F9C;
extern s32 D_00F54FA0;
extern s32 D_00F54FA4;
extern s32 D_00F54FB8;
void func_00158880(s32) __attribute__((noreturn));
void func_00135050(s32 mode) {
    if (mode == 1) goto mode_one;
    if (mode < 2) {
        if (mode == 0) goto mode_zero;
        return;
    }
    if (mode == 2) goto mode_two;
    return;
mode_zero:
    if (D_00F54F9C == 0) return;
    D_00F54FB8 = 0;
    func_00158880(D_00F54F9C);
    return;
mode_one:
    if (D_00F54FA0 == 0) return;
    D_00F54FB8 = mode;
    func_00158880(D_00F54FA0);
    return;
mode_two:
    if (D_00F54FA4 == 0) return;
    D_00F54FB8 = mode;
    func_00158880(D_00F54FA4);
    return;
}
