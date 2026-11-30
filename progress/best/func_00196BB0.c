/* GS display environment of a net-GUI view: 5 GS registers (PMODE, SMODE2, DISPFB, DISPLAY, BGCOLOR) */
typedef struct GsPkt28 {
    unsigned long unk0;
    unsigned long unk8;
    unsigned long unk10;
    unsigned long unk18;
    unsigned long unk20;
} GsPkt28;

typedef struct NgSub {
    u8 pad0[0x10];
    s32 unk10;
} NgSub;

typedef struct NgRect28 {
    u8 pad0[0xC];
    GsPkt28 *pkt;
    NgSub *unk10;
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

/* stack of view ids with a parallel array of pointers */
typedef struct NgStack {
    s32 count;
    s32 ids[35];
    void *ptrs[35];
} NgStack;

extern NgRect28 D_F7CA30[];
extern NgStack D_F7D2B0;
extern NgStack D_F7CF80;
extern NgView D_0033A6A8;

void func_0011A3D8(GsPkt28 *pkt);
void func_00193AE0(void *p);
void func_00119AA0(s32 *p);

void func_00196938(s32 idx) {
    GsPkt28 *p = D_F7CA30[idx].pkt;

    if (p != NULL) {
        func_0011A3D8(p);
    }
}

s32 func_00196A30(void) {
    if (D_F7D2B0.count == 0) {
        return -1;
    }
    D_F7D2B0.count--;
    if (D_F7D2B0.ptrs[D_F7D2B0.count] == NULL) {
        return 0xFFFF;
    }
    func_00193AE0(D_F7D2B0.ptrs[D_F7D2B0.count]);
    return D_F7D2B0.ids[D_F7D2B0.count];
}

void func_00196AA0(s32 idx) {
    func_00119AA0(&D_F7CA30[idx].unk10->unk10);
}

s32 func_00196BB0(void) {
    s32 id;

    if (D_F7CF80.count == 0) {
        return -1;
    }
    D_F7CF80.count--;
    if (D_F7CF80.ptrs[D_F7CF80.count] == NULL) {
        return 0xFFFF;
    }
    func_00193AE0(D_F7CF80.ptrs[D_F7CF80.count]);
    id = D_F7CF80.ids[D_F7CF80.count];
    D_0033A6A8.unk18 = D_F7CA30[id].unk20;
    D_0033A6A8.unk1C = D_F7CA30[id].unk22;
    return id;
}
