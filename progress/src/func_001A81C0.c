typedef char *va_list;

extern s32 D_F7F900[];
extern s32 func_0033AFA8[];

s32 func_001A7190(void *putc, void *arg, u32 n, const char *fmt, va_list ap);
s32 func_001A7F00(void *arg, s32 *n, s32 c);
s32 func_001AEBE8(void);
s32 func_001AEC38(void);
void ovl_netgui_a_func_001A6190(s32);
void func_001A5310(s32, s32);

void func_001A8020(const char *fmt, va_list ap) {
    s32 intr;
    s32 x = 0;

    intr = func_001AEBE8();
    func_001A7190(func_001A7F00, &x, 0xFFFFFFFF, fmt, ap);
    if (intr) {
        func_001AEC38();
    }
}

s32 func_001A81C0(s32 i) {
    return D_F7F900[i];
}

s32 func_001A81D8(s32 i, s32 v) {
    D_F7F900[i] = v;
    return v;
}

void func_001A8488(void) {
    ovl_netgui_a_func_001A6190(5);
    func_001A5310(5, D_F7F900[-0x6B]);
    func_0033AFA8[0x94] = 0;
}
