void func_00190E68(void *p, s32 n);
void func_001914E0(void *p, s32 reg, ...);
extern u8 func_00337160[];

typedef struct { long lo, hi; } QW;

void func_001854D0(u8 *a) {
    QW *pk = (QW *)(a + 0x920);
    QW *p, *q;
    s32 i;

    func_00190E68(pk, 0x21);
    func_001914E0(&pk[1], 0xC7, 0xAE, 1, 0xAF, 6, 0xB0, 0, 0xB1, 0, 0xB2, 0, 0xB4, 0, 0xB5, 0, 0);
    func_001914E0(&pk[2], 0x88, 0x6E, 0, 0x6F, 0, 0x70, 0, 0x71, 0xFF, 0x72, 0, 0x73, 0xFF, 0);
    func_001914E0(&pk[3], 0xC2, 0x63, 0, 0x64, 1, 0x65, 0, 0x66, 1, 0x67, 0x80, 0);
    func_001914E0(&pk[4], 0x49, 0x9A, 0, 0);
    func_001914E0(&pk[5], 0, 0x9B, 4, 0x9C, 0, 0x9D, 0, 0x9E, 0, 0x9F, *(s32 *)(a + 0x5DC), 0xA0, 0, 0xA1, 0, 0xA2, *(s32 *)(func_00337160 + 0x174), 0x67, 0, 0);
    q = &pk[7];
    p = &pk[6];
    for (i = 0; i < 10; i++) {
        func_001914E0(p, 1, 0);
        p += 2;
        func_001914E0(q, 5, 0);
        q += 2;
    }
    func_001914E0(&pk[0x1A], 1, 0);
    func_001914E0(&pk[0x1B], 0xC, 0);
    func_001914E0(&pk[0x1C], 1, 0);
    func_001914E0(&pk[0x1D], 0xC, 0);
    func_001914E0(&pk[0x1E], 1, 0);
    func_001914E0(&pk[0x1F], 5, 0);
    func_001914E0(&pk[0x20], 1, 0);
    func_001914E0(&pk[0x21], 5, 0);
}
