typedef struct {
    u8 pad0[0x24];
    s32 type;
    u8 pad28[0x10];
    s32 flags;
    u8 pad3C[0x34];
    s8 unk70;
    u8 pad71[3];
    s32 unk74;
    u8 pad78[4];
} Entry;

typedef struct {
    Entry *entries;
    s32 pad[5];
} EntryTable;

extern EntryTable D_006285D0;

typedef struct {
    s32 unk0;
    s32 unk4;
    u32 count;
    s32 idx;
} Obj;

static inline s32 EntryIsActive(Entry *e)
{
    if (e->flags & 2) {
        return 1;
    } else {
        return 0;
    }
}

Entry *func_00158AF8(Obj *obj, s32 k)
{
    s32 found = 0;
    u32 i;

    for (i = 0; i < obj->count; i++) {
        Entry *e = &D_006285D0.entries[i];
        if (EntryIsActive(e) == 1 && (e->type >= 3 && e->type <= 5)) {
            if (k == found) {
                return e;
            }
            found++;
        }
    }
    return NULL;
}

Entry *func_00158A80(Obj *obj, s32 k)
{
    s32 found = 0;
    u32 i;

    for (i = 0; i < obj->count; i++) {
        Entry *e = &D_006285D0.entries[i];
        if (e->type == 3 && EntryIsActive(e) == 1) {
            if (k == found) {
                return e;
            }
            found++;
        }
    }
    return NULL;
}
