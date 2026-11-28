typedef unsigned int u128 __attribute__((mode(TI)));

/* A 16-byte vector that travels in one 128-bit register (copied with lq/sq) */
typedef struct {
    u128 v;
} Vec128;

/* An object looked up by id in the list at D_0055F9C0 */
typedef struct {
    s32 type;            /* 0x000 */
    u8 pad4[0x17C];
    f32 unk180;          /* 0x180 */
    u8 pad184[0x36C];
    s32 unk4F0;          /* 0x4F0 */
    u8 pad4F4[0x24C];
    Vec128 unk740;       /* 0x740 */
} GameObj;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;           /* 0x14 */
} Global988;

extern s32 D_0055F9D0;
extern Global988 *D_0055F988;

GameObj *func_003192A0(s32 list, s32 id);
Vec128 *func_00360F30(s32 list, s32 id);
s32 func_00162158(GameObj *obj, Vec128 *v, s32 n);
s32 func_0022C6C0(GameObj *obj, s32 n, Global988 *g);

static inline s32 GameObj_IsAlive(GameObj *obj) {
    return obj->unk180 != 0.0f;
}

s32 func_001A1280(s32 id, s32 arg1) {
    Vec128 sp0;
    GameObj *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL && obj->type == 1 && GameObj_IsAlive(obj)) {
        sp0 = *func_00360F30(D_0055F9D0, arg1);
        if (func_00162158(obj, &sp0, 1)) {
            obj->unk4F0 = D_0055F988->unk14;
            obj->unk740 = sp0;
            func_0022C6C0(obj, 3, D_0055F988);
            return 1;
        }
    }
    return 0;
}
