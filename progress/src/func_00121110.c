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

s32 func_001210C0(s32 idx, u32 mode) {
    if (idx >= D_00F45D00.count) {
        return -11;
    }
    if (mode < 2) {
        D_00F45D00.entries[idx].unk4 = mode;
        return 0;
    }
    return -12;
}

s32 func_00121110(s32 idx, u32 layout) {
    if (idx >= D_00F45D00.count) {
        return -11;
    }
    if (layout < 3) {
        D_00F45D00.entries[idx].unk8 = layout;
        return 0;
    }
    return -12;
}
