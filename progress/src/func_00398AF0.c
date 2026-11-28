typedef struct Obj398 {
    u8 pad0[0x3C4];
    s32 unk3C4;
} Obj398;

typedef struct {
    u8 pad0[0x48];
    Obj398 *items[0x100];
    u8 pad448[0x10];
    u32 count;
} Registry398;

extern Registry398 D_00652660;

static inline Obj398 *GetItem398(u32 idx) {
    Registry398 *reg = &D_00652660;

    if (idx >= reg->count) {
        return NULL;
    }
    return reg->items[idx];
}

s32 func_00398AF0(u32 idx) {
    Obj398 *obj = GetItem398(idx);

    if (obj == NULL) {
        return 4;
    }
    return obj->unk3C4;
}
