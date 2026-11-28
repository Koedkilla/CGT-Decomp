typedef struct VtblEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct GameMgr {
    u8 pad[0x214];
    VtblEntry *vtbl;
} GameMgr;

typedef struct MsgSys {
    u8 pad[0x28];
    s32 unk28;
} MsgSys;

extern GameMgr *D_005627C8[];
extern MsgSys *D_006335A0[];
extern s32 D_005564F4[];

s32 func_003BC678(MsgSys *, u32, s32);
s32 func_004C55F0(void *);
void func_002728F0(s32, s32);

void func_00127088(s32 arg0) {
    s32 buf[8];
    GameMgr *mgr;
    VtblEntry *e;

    if (arg0 == 1) {
        func_003BC678(D_006335A0[0], 0x68FA3F74, 4);
        return;
    }
    func_004C55F0(buf);
    mgr = D_005627C8[0];
    e = &mgr->vtbl[29];
    if ((((u32 (*)(void *, void *))e->pfn)((u8 *)mgr + e->delta, buf) >> 31) != 1) {
        func_002728F0(D_005564F4[0], 1);
        func_003BC678(D_006335A0[0], 0x692031E5, 4);
    }
}
