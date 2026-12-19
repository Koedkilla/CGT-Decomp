extern s32 D_0057C01C[3];
extern u8 D_007F81E8[24];
extern s32 D_0057C034[3];
extern u8 D_007F82C0[64];
extern s32 D_007F8300[16];
extern s32 D_007F8340[80];
extern u8 D_007F8488[504];
extern u8 D_007F8680[40];
void func_004C7374(void *, s32, u32);
s32 func_004D89E0(void *, u32, u32);
s32 func_004D8BC0(void *, u32, u32, void *, s32, void *, s32, void *, void *);
s32 func_004DB7A0(void);
s32 func_004DB8A0(void);
char *func_004C7E28(char *, const char *, u32);

s32 func_004D9D20(void) {
    D_0057C01C[0] = 0;
    func_004C7374(D_007F81E8, 0, 4);
    return 0;
}

s32 func_004DB600(void) {
    s32 i;
    while (1) {
        if (func_004D89E0(D_007F82C0, 0x80000003, 0) < 0) return -1;
        if (((s32 *)D_007F82C0)[9] != 0) {
            D_0057C034[0] = 0;
            break;
        }
        i = 0x100000;
        while (--i != -1) {}
    }
    return 0;
}

s32 func_004DB688(s32 size) {
    if (D_0057C034[0] < 0) return 0;
    D_007F8340[0] = size;
    if (func_004D8BC0(D_007F82C0, 1, 0, &D_007F8340[0], 4, &D_007F8300[0], 4, 0, 0) < 0) return 0;
    return D_007F8300[0];
}

s32 func_004DBE08(const char *path) {
    char *buf;
    if (func_004DB7A0() < 0) return 0xFFFF0000;
    if (func_004DB8A0() != 0) return 0xFFFEFFFC;
    func_004C7E28((char *)D_007F8488, path, 0xFC);
    buf = (char *)D_007F8488 - 8;
    buf[0x103] = 0;
    if (func_004D8BC0(D_007F8680, 9, 0, buf, 0x200, buf, 4, 0, 0) < 0) return 0xFFFEFFFF;
    return *(s32 *)buf;
}
