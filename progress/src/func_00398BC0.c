typedef struct Sub398 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x1C];
    s32 unk50;
    s32 unk54;
} Sub398;

typedef struct Obj398 {
    u8 pad0[0x3C4];
    s32 unk3C4;
    u8 pad3C8[0x1AC];
    Sub398 *unk574[1];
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

s32 func_00398BC0(u32 idx, s32 n) {
    Obj398 *obj = GetItem398(idx);

    if (obj == NULL) {
        return 0;
    }
    return obj->unk574[n]->unk50;
}

s32 func_00398B78(u32 idx, s32 n) {
    Obj398 *obj = GetItem398(idx);

    if (obj == NULL) {
        return 0;
    }
    return obj->unk574[n]->unk54;
}

s32 func_00398B30(u32 idx, s32 n) {
    Obj398 *obj = GetItem398(idx);

    if (obj == NULL) {
        return 0;
    }
    return obj->unk574[n]->unk30;
}

s32 func_00398AF0(u32 idx) {
    Obj398 *obj = GetItem398(idx);

    if (obj == NULL) {
        return 4;
    }
    return obj->unk3C4;
}
