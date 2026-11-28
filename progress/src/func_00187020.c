void func_001914E0(void *p, s32 n, ...);
extern s32 D_003372D4;

void func_00187020(u8 *a) {
    u32 i;
    u8 *p;
    u8 *q;

    func_001914E0(a + 0x9D0, 0, 0x9B, 4, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, *(s32 *)(a + 0x960), 0xA0, 0, 0xA1, 1, 0xA2, D_003372D4, 0x67, 0, 0);
    for (i = 0, q = a + 0x9F0, p = a + 0x9E0; i < 8; i++) {
        func_001914E0(p, 1, 0);
        p += 0x20;
        func_001914E0(q, 5, 0);
        q += 0x20;
    }
}
