typedef struct {
    s32 flags;           /* 0x00 */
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

void func_001030E0(ActMgr *, u32, s32, s32, s32);
void func_00104298(ActMgr *, u32, s32, s32);
void func_001032E0(ActMgr *, u32);

const char D_005E7E04[0] = {};

void func_00104030(ActMgr *mgr) {
    u32 i;

    for (i = 0; i < mgr->numEntries; i++) {
        if (mgr->entries[i].flags & 1) {
            func_001030E0(mgr, i, 0, 1, -1);
        } else {
            func_00104298(mgr, i, 0, 1);
        }
        func_001032E0(mgr, i);
        mgr->entries[i].unk10 = 3.4028235e38f;
        mgr->entries[i].unk08 = -1;
        mgr->entries[i].unk14 = 0;
    }
}
