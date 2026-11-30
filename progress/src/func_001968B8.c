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

extern NgRect28 D_F7CA30[];
extern GsPkt28 D_F7B1C0[];

u16 *func_0013C380(u32 size);
s32 func_001964C0(s32 idx, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_0011A3D8(GsPkt28 *pkt);

void func_00191600(u16 **out, u8 *data, u32 count)
{
    u16 *table;
    u16 off;

    count = (count + 7) >> 3;
    table = func_0013C380(count << 4);
    *out = table;
    off = 2;
    while (data[off] != 0xFF) {
        table[data[off]] = off;
        off = (s16)off + (data[off + 1] * 3 + 2);
    }
}

void func_00196870(s32 idx, s32 alpha, s32 flag) {
    GsPkt28 *p = D_F7CA30[idx].pkt;

    p->unk0 = (p->unk0 & ~0xFF20) | (((unsigned long)(flag & 1) << 5) | ((alpha & 0xFF) << 8));
}

void func_001968B8(s32 idx) {
    NgRect28 *r;
    GsPkt28 *p;

    D_F7CA30[idx].pkt = &D_F7B1C0[idx];
    r = &D_F7CA30[idx];
    p = &D_F7B1C0[idx];
    p->unk0 = 0xFF23;
    p->unk10 = (long)r->unk14 | ((long)(r->unk20 / 64) << 9) | ((long)r->unk1C << 15);
    func_001964C0(idx, 0, 0, r->unk20, r->unk22, r->unk20, r->unk22);
}

void func_00196938(s32 idx) {
    GsPkt28 *p = D_F7CA30[idx].pkt;

    if (p != NULL) {
        func_0011A3D8(p);
    }
}
