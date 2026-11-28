void func_0016B0F0(void *w, void *field, s32 flag);
void func_001714C0(void *p, s32 n);
void func_001714F0(void *p, s32 n);
void func_0018F888(u8 *a);
extern s32 (*func_003356B0[])(u8 *, u8 *, u8 *);

void func_0018EE40(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_0018F6E8(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0xC70, 1);
}

void func_0018F738(u8 *o) {
    func_001714F0(o + 0xC70, 1);
}

/* base-class call through the class table at 0x3356B0 (slot 20) with the same arguments, then react to changed fields */
s32 func_0018F7F0(u8 *a, u8 *b, u8 *c) {
    s32 ret = func_003356B0[20](a, b, c);
    if (*(s32 *)(b + 0x5AC) != *(s32 *)(c + 0x5AC) || *(s32 *)(b + 0x5B0) != *(s32 *)(c + 0x5B0)) {
        func_0018F888(a);
        ret = 1;
    }
    if (*(s32 *)(b + 0xC74) != *(s32 *)(c + 0xC74)) {
        *(s32 *)(a + 0xC74) = *(s32 *)(b + 0xC74);
        *(s32 *)(a + 0x98) = 2;
        ret = 1;
    }
    return ret;
}
