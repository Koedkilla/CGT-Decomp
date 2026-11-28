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

typedef struct GameState {
    u8 pad[0x6C];
    s32 unk6C;
} GameState;

extern GameMgr *D_005627C8[];
extern MsgSys *D_006335A0[];
extern GameState *D_0055696C[];

s32 func_003BC678(MsgSys *, u32, s32);

void func_00279270(s32 arg0)
{
    GameMgr *mgr;
    VtblEntry *e;
    s32 r;

    if (arg0 == 1) {
        mgr = D_005627C8[0];
        e = &mgr->vtbl[68];
        r = ((s32 (*)(void *))e->pfn)((u8 *)mgr + e->delta);
        D_0055696C[0]->unk6C = (r == 0) ? arg0 : 3;
        func_003BC678(D_006335A0[0], 0xE7819B23, 4);
        return;
    }
    func_003BC678(D_006335A0[0], 0x26317EE8, 4);
}
