typedef struct { long d[0xE0]; } Buf700;
void func_001914E0(void *p, s32 n, ...);
extern s32 D_003372D4;

void func_00187118(u8 *a) {
    u32 i;
    u8 *p;
    u8 *q;
    u32 j;
    u8 *p2;
    u8 *q2;
    u8 *t = a + 0x970;
    u8 *u = a + 0xD50;

    func_001914E0(a + 0xAE0, 0, 0x9B, 5, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, *(s32 *)(a + 0x960), 0xA0, 0, 0xA1, 1, 0xA2, D_003372D4, 0x67, 0, 0);
    for (i = 0, q = a + 0xB00, p = a + 0xAF0; i < 0x14; i++) {
        func_001914E0(p, 1, 0);
        p += 0x20;
        func_001914E0(q, 5, 0);
        q += 0x20;
    }
    func_001914E0(u, 0, 0x9B, 4, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, *(s32 *)(a + 0x960), 0xA0, 0, 0xA1, 1, 0xA2, D_003372D4, 0x67, 0, 0);
    for (j = 0, q2 = u + 0x20, p2 = u + 0x10; j < 0x48; j++) {
        func_001914E0(p2, 1, 0);
        p2 += 0x20;
        func_001914E0(q2, 5, 0);
        q2 += 0x20;
    }
    *(Buf700 *)(t + 0x870) = *(Buf700 *)(t + 0x170);
}
