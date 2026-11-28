typedef struct { s16 delta; s16 index; void (*pfn)(); } VtEntry;

typedef struct NetMgr {
    u8 pad0[0xB8];
    u8 *unkB8;
    u8 padBC[0xCC - 0xBC];
    s32 unkCC;
    u8 padD0[0x214 - 0xD0];
    VtEntry *vt;
} NetMgr;

typedef struct NetMsg {
    s32 unk0;
    u8 *unk4;
    s32 unk8;
} NetMsg;

extern NetMgr *D_005627C8[];
extern s32 D_00555F30[];
extern s32 D_006335A0[];

s32 func_00181880(void);
s32 func_00178880(s32);
s32 func_00178788(void);
s32 func_00182820(void);
void func_00372660(u8 *, u8, s32, s32, s32, s32, s32);
void func_0036E068(u8 *, s32);
void func_00248E48(s32, s32, s32);
void func_003BC678(s32, s32, s32);

s32 func_001750A8(NetMsg *msg) {
    if (func_00181880() == 1)
        return 0;
    func_00178880((s32)msg->unk4);
    return 1;
}

s32 func_00175008(NetMsg *msg) {
    u8 *mgr;
    s32 h;

    if (func_00181880() != 0) {
        mgr = D_005627C8[0]->unkB8;
        h = func_00178788();
        if (msg->unk8 == 1) {
            func_00372660(mgr, *msg->unk4, h, 0x78, 1, 0, 0);
            func_0036E068(mgr + 0x238, h);
            return 1;
        }
        func_0036E068(mgr + 0x238, h);
    }
    return 0;
}

s32 func_00174DE8(NetMsg *msg) {
    u8 *mgr;
    s32 h;

    if (func_00181880() != 0) {
        mgr = D_005627C8[0]->unkB8;
        h = func_00182820();
        if (msg->unk8 == 1) {
            func_00372660(mgr, *msg->unk4, h, 0x16C, 0, 0, 0);
            func_0036E068(mgr + 0x238, h);
            return 1;
        }
        func_0036E068(mgr + 0x238, h);
    }
    return 0;
}

s32 func_00174B90(void) {
    if (D_005627C8[0]->unkCC == 1) {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[60];
        ((void (*)(void *))e->pfn)((u8 *)n + e->delta);
    }
    func_00248E48(D_00555F30[0], 0x8000301C, 0);
    func_003BC678(D_006335A0[0], 0xA77CB5FD, 4);
    return 1;
}
