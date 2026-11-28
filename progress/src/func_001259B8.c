typedef struct {
    s32 f0, f4, f8, fC, f10;
    s32 f14;
    u8 pad18[0x1C];
    s32 f34, f38, f3C, f40;
    s32 a[5];
    s32 b[5];
    s32 c[5];
    s32 d[10];
    s32 fA8, fAC, fB0;
} SprObj;

void func_001259B8(SprObj *o, s32 a, s32 b, s32 c, s32 d, s32 e, s32 x0, s32 y0, s32 x1, s32 y1) {
    s32 i;
    s32 *pd = o->d;

    o->f0 = a;
    o->f4 = b;
    o->f8 = c;
    o->fC = d;
    o->f10 = e;
    o->f34 = x0 << 4;
    o->f38 = y0 << 4;
    o->f3C = x1 << 4;
    o->f40 = y1 << 4;
    o->f14 = 0;
    for (i = 4; i >= 0; i--) {
        o->a[i] = 0;
    }
    for (i = 9; i >= 0; i--) {
        pd[i] = 0;
    }
    o->fA8 = 0;
    o->fAC = 0;
    o->fB0 = 0;
}

typedef struct {
    s32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u8 pad10[0x28];
} KbdEntry;

typedef struct {
    s32 count;
    KbdEntry *entries;
    u8 pad8[0x88];
    s32 state;
    s32 unk94;
    s32 unk98;
} KbdMgr;

extern KbdMgr D_00F45D00;
extern s32 (*D_00324F48[])(void);

s32 func_001210C0(s32 idx, u32 mode) {
    if (idx >= D_00F45D00.count) {
        return -11;
    }
    if (mode >= 2) {
        return -12;
    }
    D_00F45D00.entries[idx].unk4 = mode;
    return 0;
}

s32 func_00121110(s32 idx, u32 layout) {
    if (idx >= D_00F45D00.count) {
        return -11;
    }
    if (layout >= 3) {
        return -12;
    }
    D_00F45D00.entries[idx].unk8 = layout;
    return 0;
}

s32 func_00121210(void) {
    KbdMgr *m = &D_00F45D00;
    s32 ret = 0;

    if (m->state >= 1 && m->state <= 5) {
        ret = D_00324F48[m->state]();
    }
    m->unk98 = 0;
    m->state = 0;
    return ret;
}
