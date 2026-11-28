typedef struct {
    u8 pad0[0x24];
    s32 type;
    u8 pad28[0x10];
    s32 flags;
    u8 pad3C[0x2C];
    s32 unk68;
    u8 pad6C[4];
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
extern u8 D_00551F8D[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 count;
    s32 idx;
} Obj;

#define ENTRY(i) ((Entry *)((i) * sizeof(Entry) + (u32)D_006285D0.entries))

s32 func_00158FA0(Obj *);

s32 func_00158BF0(Obj *obj)
{
    s32 idx = obj->idx;

    if (idx != -1) {
        Entry *e = ENTRY(idx);
        if (e->unk68 == 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_00158CB0(Obj *obj, s32 k)
{
    if (k < 0 || k >= obj->count || !(ENTRY(k)->flags & 2)) {
        return 0;
    }
    if (k == D_00551F8D[0]) {
        if (func_00158FA0(obj) == 0) {
            return 0;
        }
    }
    return 1;
}
