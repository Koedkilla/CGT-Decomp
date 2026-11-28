typedef struct {
    s32 unk0;
    s32 unk4;
} ActItem;

typedef struct {
    s32 flags;           /* 0x00 */
    s32 objId;           /* 0x04 */
    s32 unk08;           /* 0x08 */
    s32 unk0C;           /* 0x0C */
    f32 unk10;           /* 0x10 */
    s32 unk14;           /* 0x14 */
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
    u8 pad000[0x8];
    u32 flags;           /* 0x008 */
    u8 pad00C[0xF88];
    s32 state;           /* 0xF94 */
} GameObj;

extern s32 D_55F9C0[];

GameObj *func_003192A0(s32, s32);
void func_0011B748(GameObj *);
void func_0022C6C0(GameObj *, s32);
f32 func_001A18B0(s32);

static inline void ActMgr_ReleaseObj(ActMgr *mgr, u32 idx) {
    s32 id = mgr->entries[idx].objId;

    if (id != -1) {
        GameObj *obj = func_003192A0(D_55F9C0[0], id);
        if (obj != NULL && obj->state != 2) {
            func_0011B748(obj);
            obj->flags &= ~8;
            func_0022C6C0(obj, 1);
            func_0022C6C0(obj, 5);
        }
        mgr->entries[idx].objId = -1;
    }
}

void func_001032E0(ActMgr *mgr, u32 idx) {
    u32 k;

    if (!(mgr->entries[idx].flags & 2) && mgr->entries[idx].numItems != 0) {
        mgr->entries[idx].flags |= 2;
        for (k = 0; k < mgr->entries[idx].numItems; k++) {
            if (mgr->entries[idx].items[k].unk4 == -1
                || func_001A18B0(mgr->entries[idx].items[k].unk4) > 0.0f) {
                mgr->entries[idx].flags &= ~2;
                break;
            }
        }
        if (mgr->entries[idx].flags & 2) {
            ActMgr_ReleaseObj(mgr, idx);
        }
    }
}
