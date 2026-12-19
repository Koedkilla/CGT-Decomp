
void *func_0016B170(s32, s32, s32, s32, s32);
extern s32 D_003362E8;
void *func_00186BC8(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(D_003362E8, a, b, c, d);
}

extern char func_0032DE18[];
extern char func_0037B5F8[];
extern s32 D_F5D9B8;
s32 func_001AC318(void *, s32 *);
void func_001A5420(void);
void func_00149890(void) {
    void *label;
    if (*(s32 *)(func_0032DE18 + 0xE28) == 1)
        label = func_0037B5F8 + 0x78;
    else
        label = func_0037B5F8 + 0x88;
    *(s32 *)0x00F5D9F8 = func_001AC318(label, &D_F5D9B8);
    *(s32 *)(func_0032DE18 + 0xE38) = 1;
    func_001A5420();
}

void func_00149858(s64 arg1) {
    s32 value = (s32)arg1 + 1;
    *(s32 *)(func_0032DE18 + 0xE28) = value;
    if (value == 1)
        *(s32 *)(func_0032DE18 + 0xE2C) = 2;
    else
        *(s32 *)(func_0032DE18 + 0xE2C) = 1;
}

s32 func_0013C418(s32);
void func_001350C8(s32, s32, s32, s32, s32, s32);
void func_0015FAB8(s32);
void func_001388F8(void *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(void *);
void func_0015FAC4(void);
void func_0015FB50(void);
void func_0015FBB8(void);
void func_00149718(void);
extern s32 D_00325084;
void func_001497B8(s32 arg0) {
    if (arg0 >= 0 && arg0 < 2) {
        s32 n = *(s32 *)(func_0032DE18 + 0xE2C);
        s32 bits = func_0013C418(n + 0x3F);
        func_001350C8(4, 0x1F4, 0xFA, bits, 0, D_00325084);
        func_0015FAB8(*(s32 *)(func_0032DE18 + 0xE2C) - 1);
        s32 params[8];
        func_001388F8(params, 1, (void (*)(void))((u8 *)func_0015FAC4 + 4),
                      func_0015FB50, func_0015FBB8);
        params[2] = (s32)func_00149718;
        func_00138918(params);
    }
}
