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
extern s32 D_005564F4[];
extern u32 D_00556500[];
extern GameState *D_0055696C[];

s32 func_003BC678(MsgSys *, u32, s32);
void func_002728F0(s32, s32);
void func_0033C240(s32, s32);
void func_003CE188(s32, s32);
void func_00182DC8(s32);

void func_002790D8(s32 arg0)
{
    GameMgr *mgr;
    VtblEntry *e;

    if (arg0 == 1) {
        func_002728F0(D_005564F4[0], 0x38);
        D_00556500[0] = 0xF23EA323;
        func_003BC678(D_006335A0[0], 0x692031E5, 4);
        return;
    }
    func_0033C240(0, 0);
    mgr = D_005627C8[0];
    e = &mgr->vtbl[9];
    ((void (*)(void *, s32))e->pfn)((u8 *)mgr + e->delta, 1);
    mgr = D_005627C8[0];
    e = &mgr->vtbl[81];
    ((void (*)(void *, s32))e->pfn)((u8 *)mgr + e->delta, 2);
    func_003CE188(D_006335A0[0]->unk28, 4);
}

void func_00279198(void)
{
    GameMgr *mgr = D_005627C8[0];
    VtblEntry *e = &mgr->vtbl[66];

    if (((s32 (*)(void *))e->pfn)((u8 *)mgr + e->delta) == 1) {
        func_00182DC8(0);
        return;
    }
    func_003BC678(D_006335A0[0], 0xE7819B23, 4);
}

void func_00279228(void)
{
    GameMgr *mgr = D_005627C8[0];
    VtblEntry *e = &mgr->vtbl[61];

    ((void (*)(void *))e->pfn)((u8 *)mgr + e->delta);
    func_003BC678(D_006335A0[0], 0x26317EE8, 4);
}

void func_00279270(s32 arg0)
{
    GameMgr *mgr;
    VtblEntry *e;

    if (arg0 == 1) {
        mgr = D_005627C8[0];
        e = &mgr->vtbl[68];
        D_0055696C[0]->unk6C = (((s32 (*)(void *))e->pfn)((u8 *)mgr + e->delta) == 0) ? arg0 : 3;
        func_003BC678(D_006335A0[0], 0xE7819B23, 4);
        return;
    }
    func_003BC678(D_006335A0[0], 0x26317EE8, 4);
}
