/* Registry at D_00652660: 256 object slots at 0x48 (count 0x458), 4 resource slots at 0x448 (count 0x45C). */
typedef struct Obj398 {
    u8 pad0[0x41C];
    s32 unk41C;
} Obj398;

typedef struct {
    u8 pad0[0x48];
    Obj398 *items[0x100];
    void *res[4];
    u32 count;
    u32 numRes;
} Registry398;

extern Registry398 D_00652660;

void *func_003986C0(u32 idx);
s32 func_0039E228(Obj398 *obj, void *res, void *a2, void *a3);

static inline Obj398 *GetItem398(u32 idx) {
    Registry398 *reg = &D_00652660;

    if (idx >= reg->count) {
        return NULL;
    }
    return reg->items[idx];
}

s32 func_003986F0(u32 idx, u32 resIdx, void *a2, void *a3) {
    Obj398 *obj = GetItem398(idx);
    void *res;

    if (obj == NULL || (res = func_003986C0(resIdx)) == NULL) {
        return 0;
    }
    return func_0039E228(obj, res, a2, a3);
}
