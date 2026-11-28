typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    s16 unk10;
    u8 pad12[0xA];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} ChanSub;

typedef struct {
    u8 pad0[0xC];
    u32 mode;
    ChanSub sub;
} ChanEntry;

typedef struct {
    s32 count;
    ChanEntry *entries;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} ChanMgr;

typedef struct {
    s32 count;
    s32 unk4;
    u8 data[1];
} NetDstRec;

extern ChanMgr D_00F45D00;
extern u8 D_00F45E40[];
extern void *D_00F45D98;

s32 func_00121D80(s32 idx, u32 mode) {
    if (idx >= D_00F45D00.count) {
        return -11;
    }
    if (mode >= 2) {
        return -12;
    }
    if (mode != D_00F45D00.entries[idx].mode) {
        D_00F45D00.entries[idx].sub.unk4 = 0;
        D_00F45D00.entries[idx].sub.unk1C = 0;
        D_00F45D00.entries[idx].sub.unk20 = 0;
        D_00F45D00.unk10 = 0;
        D_00F45D00.entries[idx].sub.unk10 = 0;
    }
    D_00F45D00.entries[idx].mode = mode;
    return 0;
}

s32 func_00121960(s32 idx) {
    ChanSub *s = &D_00F45D00.entries[idx].sub;

    s->unk24 = 0;
    s->unk1C = 0;
    s->unk20 = 0;
    s->unk4 = 0;
    return 0;
}

s32 func_00121848(void) {
    u8 *src = D_00F45E40;
    u8 *dst = D_00F45D98;
    s32 i;

    if (src[6] != 0) {
        return -1;
    }
    for (i = 0; i < 7; i++) {
        *dst++ = *src++;
    }
    return 0;
}

s32 func_00121278(void) {
    u8 *src = D_00F45E40;
    NetDstRec *out = D_00F45D98;
    s32 i;

    out->count = src[0];
    out->unk4 = src[1];
    for (i = 0; i < out->count; i++) {
        out->data[i] = src[i + 2];
    }
    return 0;
}
