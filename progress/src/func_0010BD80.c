typedef struct S0010BD80_9C {
    u8 pad0[0x9C];
    s32 unk9C;
} S0010BD80_9C;

typedef struct {
    u8 pad0[0x428];
    s32 unk428;
} S0010BD80_480;

typedef struct {
    s32 unk0;
    u8 pad4[0xD];
    u8 unk11;
    u8 pad12[0x34];
    u8 unk46;
    u8 pad47[0x248 - 0x47];
    s32 unk248;
    u8 pad24C[0x480 - 0x24C];
    S0010BD80_480 *unk480;
    u8 pad484[0x948 - 0x484];
    s32 unk948;
} S0010BD80;

extern s8 D_0055F920[];
extern u8 D_005623E8[];
extern S0010BD80_9C *D_0055F9B8[];

s32 func_00181698(void);

static inline s32 IsLocal(S0010BD80 *p)
{
    return p->unk11 == D_0055F920[0];
}

s32 func_0010BD80(S0010BD80 *obj)
{
    s32 state = obj->unk0;
    s32 ok;

    if (state != 1) {
        return 0;
    }
    if (!IsLocal(obj)) {
        return (obj->unk248 >> 29) & 1;
    }
    ok = 1;
    if (func_00181698() && obj->unk46 != D_005623E8[0]) {
        ok = 0;
    }
    if (ok == state) {
        if (obj->unk480 != NULL && D_0055F9B8[obj->unk480->unk428]->unk9C == ok) {
            return 1;
        }
    } else {
        return obj->unk948 != 0;
    }
    return 0;
}
