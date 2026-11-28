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
    s32 mode = w->x924;
    s32 wd = w->x5AC;
    s32 ht = w->x5B0;

    p->x0 = 0;
    switch (mode) {
    case 1:
        p->x = x + (wd >> 1);
        p->y = y + (ht >> 1);
    case 0:
    case 2:
        p->x = x;
        p->y = y;
        break;
    }
}
