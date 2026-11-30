typedef struct NgObj {
    u8 pad0[0x9A8];
    s32 unk9A8;
    u8 pad9AC[0x9D0 - 0x9AC];
    u8 unk9D0[4];
} NgObj;

extern s32 D_003315E8;
NgObj *func_0016CE98(s32 id);
s32 func_0016AFC8(NgObj *obj, s32 arg);

s32 func_00172158(s32 id) {
    NgObj *obj = func_0016CE98(id);
    s32 *p;

    if (obj == NULL || func_0016AFC8(obj, D_003315E8) == 0) {
        return 0;
    }
    p = &obj->unk9A8;
    if (p == NULL) {
        return 0;
    }
    return *p;
}

typedef struct { long d[0x40]; } Buf200;

void func_0016CA68(s32 a, s32 b, s32 c);
void func_0016D958(u8 *a);
void func_0016DB78(u8 *a);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);

void func_0016E108(u8 *a) {
    if (*(s32 *)(a + 8) != 0) {
        func_0016CA68(*(s32 *)a, *(s32 *)(a + 0x5A0) + 0x280, *(s32 *)(a + 0x5A4) + 0x280);
    }
}

/* Frame outline: 10-vertex strip (outer/inner corners alternating) in the
 * current buffer of the double-buffered packet at +0xD0. */
void func_0016DF60(u8 *a) {
    u8 *base = a + 0xD0;
    s16 *v = (s16 *)(base + *(s32 *)(a + 0x4EC) * 0x200 + 0x80);
    s32 m = *(s32 *)(a + 0x5D4);
    s32 x0 = *(s32 *)(a + 0x4DC) + *(s32 *)(a + 0x5A0);
    s32 y0 = *(s32 *)(a + 0x4E0) + *(s32 *)(a + 0x4D4);
    s32 x1 = x0 + (*(s32 *)(a + 0x5AC) + m * 2);
    s32 y1 = y0 + (*(s32 *)(a + 0x4D8) + m * 2);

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

/* init of the double-buffered GS packet: GIF tag NLOOP 0x1E + EOP at 0xD0, 0x200 bytes copied to 0x2D0 */
void func_0016D8A8(u8 *a) {
    *(s32 *)(a + 0x4EC) = 0;
    func_0016D958(a);
    func_0016DB78(a);
    *(s32 *)(a + 0xD0) = 0x1000001E;
    *(s32 *)(a + 0xD4) = 0;
    *(s32 *)(a + 0xD8) = 0;
    *(s32 *)(a + 0xDC) = func_00191788(0x50, 0, 0x1E, 0);
    *(s32 *)(a + 0x2C0) = 0x60000000;
    *(s32 *)(a + 0x2C4) = 0;
    *(s32 *)(a + 0x2C8) = 0;
    *(s32 *)(a + 0x2CC) = 0;
    *(Buf200 *)(a + 0x2D0) = *(Buf200 *)(a + 0xD0);
}
