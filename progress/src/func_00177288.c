typedef struct { long d[10]; } Buf50;

long func_001917E8(long a, long b);
void func_00177340(u8 *a);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);

/* Frame outline: 10-vertex strip (outer/inner corners alternating) in the
 * current buffer of the double-buffered packet at +0x620. */
void func_00176910(u8 *a) {
    u8 *base = a + 0x620;
    s16 *v = (s16 *)(base + *(s32 *)(a + 0x4EC) * 0x130 + 0x80);
    s32 x0 = *(s32 *)(a + 0x4DC) + *(s32 *)(a + 0x5A0) + *(s32 *)(a + 0x5D4);
    s32 y0 = *(s32 *)(a + 0x4E0) + *(s32 *)(a + 0x4D4) + *(s32 *)(a + 0x5D4);
    s32 x1 = x0 + *(s32 *)(a + 0x5AC);
    s32 y1 = y0 + *(s32 *)(a + 0x4D8);
    s32 m = *(s32 *)(base + 0x2B4);

    v[0x00 / 2] = x0;
    v[0x02 / 2] = y1;
    v[0x10 / 2] = x0 + m;
    v[0x12 / 2] = y1 - m;
    v[0x20 / 2] = x0;
    v[0x22 / 2] = y0;
    v[0x30 / 2] = x0 + m;
    v[0x32 / 2] = y0 + m;
    v[0x40 / 2] = x1;
    v[0x42 / 2] = y0;
    v[0x50 / 2] = x1 - m;
    v[0x52 / 2] = y0 + m;
    v[0x60 / 2] = x1;
    v[0x62 / 2] = y1;
    v[0x70 / 2] = x1 - m;
    v[0x72 / 2] = y1 - m;
    v[0x80 / 2] = x0;
    v[0x82 / 2] = y1;
    v[0x90 / 2] = x0 + m;
    v[0x92 / 2] = y1 - m;
}

void func_00176D60(u8 *a) {
    *(s32 *)(a + 0x918) = *(s32 *)(a + 0x928);
    *(s32 *)(a + 0x928) = func_001917E8((*(long *)(a + 0x940) + *(long *)(a + 0x930)) << 12,
                                        *(long *)(a + 0x938) - *(long *)(a + 0x940));
}

void func_00177288(u8 *a) {
    func_00177340(a);
    *(s32 *)(a + 0x880) = 0x10000003;
    *(s32 *)(a + 0x884) = 0;
    *(s32 *)(a + 0x888) = 0;
    *(s32 *)(a + 0x88C) = func_00191788(0x50, 0, 3, 0);
    *(s32 *)(a + 0x8C0) = 0x60000000;
    *(s32 *)(a + 0x8C4) = 0;
    *(s32 *)(a + 0x8C8) = 0;
    *(s32 *)(a + 0x8CC) = 0;
    *(Buf50 *)(a + 0x8D0) = *(Buf50 *)(a + 0x880);
}
