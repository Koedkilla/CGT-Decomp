extern u16 *D_003372D0;
extern s32 D_003372D4;
extern u8 D_003372D8[];
void func_00191600(u16 **index, u8 *data, s32 n);

u8 *func_00191568(u32 id) {
    if (id & 0x80) {
        id = (id & ~0x80) + D_003372D4;
    }
    if (D_003372D0 == NULL) {
        func_00191600(&D_003372D0, D_003372D8, 0x63);
    }
    if (D_003372D0[id] == 0) {
        return NULL;
    }
    return D_003372D8 + D_003372D0[id];
}

typedef struct GsPkt28 {
    unsigned long unk0;
    unsigned long unk8;
    unsigned long unk10;
    unsigned long unk18;
    unsigned long unk20;
} GsPkt28;

typedef struct NgRect28 {
    u8 pad0[0xC];
    GsPkt28 *pkt;
    u8 pad10[4];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
} NgRect28;

typedef struct NgView {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgView;

extern NgRect28 D_F7CA30[];
extern GsPkt28 D_F7B1C0[];
extern NgView D_0033A6A8;
void func_00196028(GsPkt28 *pkt, s32 a, s32 b, s32 c, s32 d);

void func_00196438(s32 idx) {
    NgRect28 *r;

    D_F7CA30[idx].pkt = &D_F7B1C0[idx];
    r = &D_F7CA30[idx];
    func_00196028(&D_F7B1C0[idx], r->unk14, r->unk1C, r->unk20, r->unk22);
    D_0033A6A8.unkC = r->unk1C;
    D_0033A6A8.unk10 = r->unk1E;
    D_0033A6A8.unk14 = r->unk24;
    D_0033A6A8.unk18 = r->unk20;
    D_0033A6A8.unk1C = r->unk22;
}

void ovl_netgui_a_func_00196828(s32 idx, s32 color, s32 flag) {
    GsPkt28 *p = D_F7CA30[idx].pkt;

    p->unk0 = (p->unk0 & ~0x80) | ((unsigned long)(flag & 1) << 7);
    p->unk20 = color & 0xFFFFFF;
}
