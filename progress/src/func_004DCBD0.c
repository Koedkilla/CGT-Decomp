/* identical to func_001AF4C8 (matched), with its names changed by decompdecomp */
void func_001AB818(void *, s32);
void func_001ACD78(void *p) { func_001AB818(p, 0x15); }

s32 func_004DCB60(s32, s32);
void func_004DCBD0(s32 arg0) { func_004DCB60(0xB0001000, arg0); }

extern s32 func_0033C240;
s32 func_001AF708(void) {
    if (func_0033C240 < 0) return 0x80008001;
    return (*(volatile u32 *)0x10001010) & 3;
}

s32 func_001A5A40(void);
void func_001A5A50(void);
void func_001B1368(void);
void func_001B1328(void) {
    if (func_001A5A40() == 0x02000000) {
        func_001B1368();
        return;
    }
    func_001A5A50();
}
