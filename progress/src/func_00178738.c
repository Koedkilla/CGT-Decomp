typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
} NetMgrB8;

extern NetMgrB8 *D_005627C8[];
extern u8 D_00552398[];
s32 func_00371540(s32, void *, s32);
void func_00178970(void);

u32 func_001792A8(void) {
    u8 ok = func_00371540(D_005627C8[0]->unkB8, (u8 *)func_00178970 + 8, 0);
    D_00552398[0] = ok;
    return ok ? 0 : 0x80003000;
}

typedef struct {
    u8 b[32];
} Blk32;

void func_00179400(Blk32 *arr, Blk32 *out, s32 idx) {
    *out = arr[idx];
}

typedef struct {
    Blk32 blk[4];
    s32 unk80[4];
    s32 unk90[4];
} BlkSet;

void func_00179450(BlkSet *s, Blk32 *src, s32 idx, s32 val) {
    s->blk[idx] = *src;
    s->unk80[idx] = val;
    s->unk90[idx] = 1;
}

typedef struct {
    s32 key;
    u8 pad4[0x18];
} Ent1C;

extern Ent1C D_006294E0[];

Ent1C *func_00178738(s32 key, u8 *outIdx) {
    u8 i;
    for (i = 0; i < 4; i++) {
        if (D_006294E0[i].key == key) {
            if (outIdx != NULL) {
                *outIdx = i;
            }
            return &D_006294E0[i];
        }
    }
    return NULL;
}
