typedef struct {
    s32 unk0;
    s32 unk4;
} ActItem;

typedef struct {
    s32 flags;           /* 0x00 */
    u8 pad04[0x14];
    ActItem *items;      /* 0x18 */
    u32 numItems;        /* 0x1C */
    s32 *ids;            /* 0x20 */
    u32 numIds;          /* 0x24 */
    u8 pad28[0x8];
    s32 timer;           /* 0x30 */
} ActEntry;

typedef struct {
    u8 pad00[0x74];
    ActEntry *entries;   /* 0x74 */
    u32 numEntries;      /* 0x78 */
} ActMgr;

typedef struct {
    void (*f0)(void);
    void (*f4)(void);
    void (*f8)(void);
    void (*fC)(s32 msg, void *param);
} MsgHandlers;

typedef struct {
    u32 idx;
    s32 val;
} MsgA5;

typedef struct {
    u8 pad00[0x14];
    s32 unk14;
} Clock;

extern MsgHandlers *D_00551AC8[];
extern Clock *D_0055F988[];

f32 func_001A18B0(s32);
void func_0019B6B8(s32);
void func_0019DCB8(s32, s32);
void func_001041D8(ActMgr *, u32);

void func_001030E0(ActMgr *mgr, u32 idx, s32 notify, s32 force, s32 val) {
    u32 k;
    MsgA5 msg;

    if (force || !(mgr->entries[idx].flags & 1)) {
        mgr->entries[idx].flags |= 1;
        mgr->entries[idx].timer = D_0055F988[0]->unk14 + 30000;
        if (!(mgr->entries[idx].flags & 2)) {
            for (k = 0; k < mgr->entries[idx].numItems; k++) {
                if (mgr->entries[idx].items[k].unk4 == -1
                    || func_001A18B0(mgr->entries[idx].items[k].unk4) > 0.0f) {
                    func_0019B6B8(mgr->entries[idx].items[k].unk0);
                }
            }
        }
        if (notify && D_00551AC8[0] != NULL) {
            msg.idx = idx;
            msg.val = val;
            D_00551AC8[0]->fC(0xA5, &msg);
        }
        func_001041D8(mgr, idx);
        for (k = 0; k < mgr->entries[idx].numIds; k++) {
            if (mgr->entries[idx].flags & 8) {
                func_0019DCB8(mgr->entries[idx].ids[k], 1);
            }
        }
    }
}
