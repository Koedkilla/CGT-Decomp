typedef struct {
    s32 unk0;
    s32 unk4;
} Item8;

typedef struct {
    s32 flags;       /* 0x00 */
    u8 pad04[0x14];  /* 0x04 */
    Item8 *unk18;    /* 0x18 */
    u32 unk1C;       /* 0x1C */
    s32 *unk20;      /* 0x20 */
    u32 unk24;       /* 0x24 */
    u8 pad28[0x8];   /* 0x28 */
    s32 unk30;       /* 0x30 */
} Entry34;

typedef struct {
    u8 pad00[0x74];
    Entry34 *entries;  /* 0x74 */
    u32 numEntries;    /* 0x78 */
} Mgr;

typedef struct {
    void (*f0)(void);
    void (*f4)(void);
    void (*f8)(void);
    void (*fC)(s32, void *);
} CbTable;

typedef struct {
    u32 idx;
} MsgA6;

extern CbTable *D_00551AC8[];

void func_0019B700(s32);
void func_0019DCB8(s32, s32);
void func_001030E0(Mgr *, u32, s32, s32, s32);

void func_001039E8(Mgr *mgr, s32 id, s32 val) {
    u32 i, j, k;
    MsgA6 msg;

    for (i = 0; i < mgr->numEntries; i++) {
        for (j = 0; j < mgr->entries[i].unk24; j++) {
            s32 mask = 9;
            s32 clr = ~1;
            if (id == mgr->entries[i].unk20[j]) {
                if ((mgr->entries[i].flags & mask) == mask) {
                    if (mgr->entries[i].flags & 1) {
                        mgr->entries[i].flags &= clr;
                        mgr->entries[i].unk30 = 0;
                        for (k = 0; k < mgr->entries[i].unk1C; k++) {
                            func_0019B700(mgr->entries[i].unk18[k].unk0);
                        }
                        for (k = 0; k < mgr->entries[i].unk24; k++) {
                            func_0019DCB8(mgr->entries[i].unk20[k], 1);
                        }
                        if (D_00551AC8[0] != NULL) {
                            msg.idx = i;
                            D_00551AC8[0]->fC(0xA6, &msg);
                        }
                    }
                } else {
                    func_001030E0(mgr, i, 1, 0, val);
                }
            }
        }
    }
}
