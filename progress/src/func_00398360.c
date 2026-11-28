/* Registry at D_00652660: 256 object slots at 0x48 (count 0x458), 4 resource slots at 0x448 (count 0x45C). */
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

typedef struct Inst398 {
    u8 pad0[0x150];
    s32 unk150;
    u8 pad154[0x20];
    s32 unk174;
} Inst398;

s32 func_003B6160(s32 a);
void func_0039E1A8(Obj398 *obj);
void func_003A0090(Obj398 *obj);
void func_003A00C0(Obj398 *obj, s32 arg);
Inst398 *func_003A6E48(Obj398 *obj);
s32 func_0039E640(Inst398 *inst);

static inline Obj398 *GetItem398(u32 idx) {
    Registry398 *reg = &D_00652660;

    if (idx >= reg->count) {
        return NULL;
    }
    return reg->items[idx];
}

s32 func_00398308(u32 idx) {
    Obj398 *obj = GetItem398(idx);

    if (obj == NULL) {
        return 0;
    }
    if (obj->unk188 == 0) {
        return 0;
    }
    return func_003B6160(obj->unk188);
}

u32 func_00398360(u32 idx, s32 *out) {
    Inst398 *inst = func_003A6E48(GetItem398(idx));

    if (inst != NULL && func_0039E640(inst) != 0) {
        *out = inst->unk150;
        return inst->unk174;
    }
    *out = 0;
    return -1;
}

void func_003983F0(u32 idx, s32 unused, s32 arg) {
    Obj398 *obj = GetItem398(idx);

    if (obj != NULL) {
        func_003A0090(obj);
        func_003A00C0(obj, arg);
    }
}

void func_00398460(u32 idx) {
    Obj398 *obj = GetItem398(idx);

    if (obj != NULL) {
        func_0039E1A8(obj);
    }
}
