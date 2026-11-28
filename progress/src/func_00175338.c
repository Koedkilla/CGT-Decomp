typedef struct NgList {
    u8 pad0[0x914];
    s32 unk914;
    u8 pad918[0x99C - 0x918];
    void *unk99C[0x28];
} NgList;

typedef struct { long d[0x26]; } Buf130;

s32 func_001742B8(void *w);
void func_001768A8(void *self);
void func_00176908(void *self);
void func_00176660(u8 *a);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);
extern void (*D_003313A0[])(void *);

s32 func_00175338(NgList *self, s32 idx) {
    if (idx < 0 || idx >= self->unk914) {
        return 0;
    }
    return func_001742B8(self->unk99C[idx]);
}

void func_001764C8(void *self) {
    D_003313A0[0](self);
    func_001768A8(self);
    func_00176908(self);
}

void func_001765A8(u8 *a) {
    func_00176660(a);
    *(s32 *)(a + 0x620) = 0x10000011;
    *(s32 *)(a + 0x624) = 0;
    *(s32 *)(a + 0x628) = 0;
    *(s32 *)(a + 0x62C) = func_00191788(0x50, 0, 0x11, 0);
    *(s32 *)(a + 0x740) = 0x60000000;
    *(s32 *)(a + 0x744) = 0;
    *(s32 *)(a + 0x748) = 0;
    *(s32 *)(a + 0x74C) = 0;
    *(Buf130 *)(a + 0x750) = *(Buf130 *)(a + 0x620);
}

void func_001768B0(u8 *a) {
    u8 *base = a + 0x620;
    u8 *p = base + *(s32 *)(a + 0x4EC) * 0x130 + 0x10;

    p[0x60] = base[0x290];
    p[0x61] = base[0x291];
    p[0x62] = base[0x292];
    p[0x63] = *(s32 *)(a + 0x618) * base[0x293] / 255;
}
