typedef struct {
    u32 active : 1;      /* bit 0 */
    u32 bit1 : 1;        /* bit 1 */
    u32 bit2 : 1;        /* bit 2 */
    u32 bit3 : 1;        /* bit 3 */
    u32 pad : 28;
} ActFlags;

typedef struct {
    ActFlags flags;      /* 0x00 */
    s32 objId;           /* 0x04 */
    s32 unk08;           /* 0x08 */
    s32 unk0C;           /* 0x0C */
    f32 unk10;           /* 0x10 */
    s32 unk14;           /* 0x14 */
    void *items;         /* 0x18 */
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

void func_001041D8(ActMgr *, u32);

void func_00104148(ActMgr *mgr, u32 idx, s32 a2, s32 a3) {
    if (idx < mgr->numEntries) {
        mgr->entries[idx].flags.bit2 = a2;
        mgr->entries[idx].flags.bit3 = a3;
        if (!a2) {
            func_001041D8(mgr, idx);
        }
    }
}
