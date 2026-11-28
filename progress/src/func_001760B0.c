void func_0016B0F0(void *w, void *field, s32 flag);

void func_001760A0(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_001714C0(void *, s32);

void func_001760B0(u8 *w, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(w + 0x928, 1);
    *(s32 *)(w + 0x920) = 0;
}

typedef struct {
    s32 x0;
    s32 x;
    s32 y;
} Pos910;

typedef struct {
    u8 pad0[0x5A0];
    s32 x5A0;
    s32 x5A4;
    s32 x5A8;
    s32 x5AC;
    s32 x5B0;
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 x5D4;
    u8 pad5D8[0x910 - 0x5D8];
    Pos910 pos;
    u8 pad91C[0x924 - 0x91C];
    s32 x924;
} W176278;

void func_00176278(W176278 *w) {
    s32 off = w->x5D4;
    Pos910 *p = &w->pos;
    s32 x = w->x5A0 + off;
    s32 y = w->x5A4 + off;

    p->x0 = 0;
    switch (w->x924) {
    case 1:
        p->x = x + (w->x5AC >> 1);
        p->y = y + (w->x5B0 >> 1);
    case 0:
    case 2:
        p->y = y;
        p->x = x;
        break;
    }
}

extern s32 func_00332C90[];
void *func_0016B170(s32, s32, s32, s32, s32);

void *func_001762F8(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(func_00332C90[0x1B0 / 4], a, b, c, d);
}
