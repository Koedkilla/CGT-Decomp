
extern s32 D_00F54EE8, D_00F54EEC, D_00F54EE4, D_00F54EE0, D_00F54EDC;
extern s32 D_00F54ED8, D_00F54ED4, D_00F54ED0, D_00F54ECC;
extern s32 D_00F54EA0, D_00F54EB8;
extern char func_003271F0;
void func_00131B70(void *);
void func_00163BD0(void *);
void func_00132388(void) {
    D_00F54EE8 = 0;
    D_00F54EEC = 0;
    D_00F54EE4 = 0;
    D_00F54EE0 = 0;
    D_00F54EDC = 0;
    D_00F54ED8 = 0;
    D_00F54ED4 = 0;
    D_00F54ED0 = 0;
    D_00F54ECC = 0;
    func_00131B70((char *)&func_003271F0 + 0x118);
    func_00163BD0(&D_00F54EA0);
    func_00163BD0(&D_00F54EB8);
}

extern s32 D_00F54F4C, D_00F54F50, D_00F54F40;
extern char func_003271F0;
void ovl_netgui_a_func_001336F8(s32 unused, s64 value) {
    s32 mode = (s32)value;
    s32 amount = *(s32 *)((char *)&func_003271F0 + 0x114);
    if (mode == 0) {
        D_00F54F50 = 1;
        D_00F54F40 = 1;
        D_00F54F4C += amount;
    } else if (mode == 1) {
        D_00F54F40 = mode;
        D_00F54F50 = mode;
        D_00F54F4C -= amount;
    }
}

extern s32 D_00F54E94;
extern char func_00325060;
void func_00134930(s32);
void func_0015B8D0(void);
void ovl_netgui_a_func_001338E8(s32 arg0, s64 arg1) {
    func_00134930((s32)arg1);
    *(s32 *)((char *)&func_00325060 + 0x24) = arg0;
    func_0015B8D0();
    if (D_00F54E94 != 0) {
        void (*callback)(s32) = (void (*)(s32))D_00F54E94;
        if (arg0 != 0)
            callback((s32)arg1);
        else
            callback(-1);
    }
}

extern char func_003345A0;
void *func_0016B170(s32, s32, s32, s32, s32);
void *func_0017D950(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(*(s32 *)((char *)&func_003345A0 + 0xF8), a, b, c, d);
}
