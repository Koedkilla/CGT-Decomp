typedef struct { u32 active:1; u32 bit1:1; u32 bit2:1; u32 bit3:1; u32 pad:28; } ActFlags;
typedef struct { ActFlags flags; s32 objId; s32 unk08; s32 unk0C; f32 unk10; s32 unk14; void *items; u32 numItems; s32 *ids; u32 numIds; u8 pad28[8]; s32 timer; } ActEntry;
typedef struct { u8 pad00[0x74]; ActEntry *entries; u32 numEntries; } ActMgr;
void func_001041D8(ActMgr *, u32);
void func_00104148(ActMgr *mgr, u32 idx, s32 a2, s32 a3) {
    s32 ret;
    if (idx < mgr->numEntries) {
        mgr->entries[idx].flags.bit2 = a2;
        mgr->entries[idx].flags.bit3 = a3;
        if (!a2) {
            func_001041D8(mgr, idx);
            ret = 1;
        }
    }
}
