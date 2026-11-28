/* Registry at D_00652660 (object slots at 0x48, count at 0x458) and its bounds-checked getter. */
typedef struct Obj398 {
    u8 pad0[0x188];
    s32 unk188;
} Obj398;

typedef struct {
    u8 pad0[0x48];
    Obj398 *items[0x100];
    void *res[4];
    u32 count;
    u32 numRes;
} Registry398;

extern Registry398 D_00652660;

s32 func_003B6160(s32 a);

static inline Obj398 *GetItem398(u32 idx) {
    Registry398 *reg = &D_00652660;

    if (idx >= reg->count) {
        return NULL;
    }
    return reg->items[idx];
}

s32 func_00398308(u32 idx) {
    Obj398 *obj = GetItem398(idx);

    if (obj == NULL || obj->unk188 == 0) {
        return 0;
    }
    return func_003B6160(obj->unk188);
}
