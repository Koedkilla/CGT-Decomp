
extern s32 D_003333D0;
void *func_0016B170(s32, s32, s32, s32, s32);
void *func_00176E90(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(D_003333D0, a, b, c, d);
}

extern s32 D_00F54F90;
extern s32 D_00F54F8C;
void func_0016CE78(s32);
void func_001366E8(void) {
    if (D_00F54F90 != 0)
        func_0016CE78(D_00F54F90);
    if (D_00F54F8C != 0)
        func_0016CE78(D_00F54F8C);
}

extern s32 D_00F54F9C;
extern s32 D_00F54FA0;
extern s32 D_00F54FA4;
extern s32 D_00F54FB8;
void func_00158880(s32);
void func_00135050(s32 mode) {
    s32 value;
    if (mode == 1) {
        value = D_00F54FA0;
        if (value == 0) return;
        D_00F54FB8 = mode;
        func_00158880(value);
        return;
    }
    if (mode >= 2) {
        if (mode != 2) return;
        value = D_00F54FA4;
        if (value == 0) return;
        D_00F54FB8 = mode;
        func_00158880(value);
        return;
    }
    if (mode == 0) {
        value = D_00F54F9C;
        if (value == 0) return;
        D_00F54FB8 = 0;
        func_00158880(value);
    }
}

extern s32 D_F54F60;
extern s32 D_F54F78;
extern s32 D_00F54FA8;
extern s32 D_00F54FAC;
extern s32 D_00F54FB0;
extern s32 D_00F54F98;
extern s32 D_00F54F94;
void func_0015BF88(void *);
void func_00164388(void *);
void func_00134FD8(void) {
    D_00F54F9C = 0;
    D_00F54FA0 = 0;
    D_00F54FA4 = 0;
    D_00F54FA8 = 0;
    D_00F54FAC = 0;
    D_00F54FB0 = 0;
    D_00F54F98 = 0;
    D_00F54F94 = 0;
    D_00F54F90 = 0;
    D_00F54F8C = 0;
    func_0015BF88(&D_F54F60);
    func_00164388(&D_F54F78);
}
