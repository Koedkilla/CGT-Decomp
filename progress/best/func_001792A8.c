typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
} NetMgrB8;

extern NetMgrB8 *D_005627C8[];
extern u8 D_00552398[];
s32 func_00371540(s32, void *, s32);
void func_00178970(void);

u32 func_001792A8(void) {
    s32 r = func_00371540(D_005627C8[0]->unkB8, (u8 *)func_00178970 + 8, 0);
    D_00552398[0] = r;
    return (u8)r ? 0 : 0x80003000;
}

typedef struct {
    u8 b[32];
} Blk32;

typedef struct {
    Blk32 blk[4];
    s32 unk80[4];
    s32 unk90[4];
} BlkSet;

void func_00179450(BlkSet *s, Blk32 *src, s32 idx, s32 val) {
    *(s->blk + idx) = *src;
    s->unk80[idx] = val;
    s->unk90[idx] = 1;
}
