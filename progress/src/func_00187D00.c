/* Net GUI overlay widget file: EE-GCC 2.9-991111 -Os -G0 (2.96 as) */
typedef struct { long d[0x1F0]; } BufF80;
void func_00186EF0(u8 *a);
void func_00187020(u8 *a);
void func_00187118(u8 *a); /* = func_00187114+4: that function's first word is padding */
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);
void func_0016B0F0(void *w, void *field, s32 flag);
void func_001714F0(void *p, s32 n);
extern s32 (*func_003356B0[])(u8 *, u8 *, u8 *);

void func_00187D00(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

/* init of a double-buffered GS packet: GIF tag NLOOP 0xF6 + EOP at 0x970, 0xF80 bytes copied to 0x18F0 */
void func_00186E38(u8 *a) {
    func_00186EF0(a);
    func_00187020(a);
    func_00187118(a);
    *(s32 *)(a + 0x970) = 0x100000F6;
    *(s32 *)(a + 0x974) = 0;
    *(s32 *)(a + 0x978) = 0;
    *(s32 *)(a + 0x97C) = func_00191788(0x50, 0, 0xF6, 0);
    *(s32 *)(a + 0x18E0) = 0x60000000;
    *(s32 *)(a + 0x18E4) = 0;
    *(s32 *)(a + 0x18E8) = 0;
    *(s32 *)(a + 0x18EC) = 0;
    *(BufF80 *)(a + 0x18F0) = *(BufF80 *)(a + 0x970);
}

/* base-class call through the vtable at 0x3356B0 (slot 20) with the same arguments, then copy changed fields */
s32 func_00186D78(u8 *a, u8 *b, u8 *c) {
    s32 ret = func_003356B0[20](a, b, c);
    if (*(s32 *)(b + 0x2888) != *(s32 *)(c + 0x2888)) {
        *(s32 *)(a + 0x2888) = *(s32 *)(b + 0x2888);
        *(s32 *)(a + 0x98) = 2;
        ret = 1;
    }
    if (*(s32 *)(b + 0x288C) != *(s32 *)(c + 0x288C)) {
        *(s32 *)(a + 0x288C) = *(s32 *)(b + 0x288C);
        *(s32 *)(a + 0x98) = 2;
        ret = 1;
    }
    if (*(s32 *)(b + 0x2890) != *(s32 *)(c + 0x2890)) {
        *(s32 *)(a + 0x2890) = *(s32 *)(b + 0x2890);
        *(s32 *)(a + 0x98) = 2;
        ret = 1;
    }
    if (*(s32 *)(b + 0x2894) != *(s32 *)(c + 0x2894)) {
        *(s32 *)(a + 0x2894) = *(s32 *)(b + 0x2894);
        *(s32 *)(a + 0x98) = 2;
        ret = 1;
    }
    return ret;
}

void func_00186CB0(u8 *a) {
    func_001714F0(a + 0x2884, 1);
}
