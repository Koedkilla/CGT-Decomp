typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)();
} VtEntry;

typedef struct NetEnt {
    u8 pad0[0x85];
    u8 unk85;
    u8 pad86[0x8C - 0x86];
} NetEnt;

typedef struct NetCore {
    NetEnt ent[4];
    s32 unk230;
    s32 unk234;
} NetCore;

typedef struct NetMgr {
    u8 pad0[0xB8];
    NetCore *unkB8;
    u8 padBC[0x214 - 0xBC];
    VtEntry *vt;
} NetMgr;

typedef struct NetPlayer {
    u8 pad0[0x11];
    u8 unk11;
    u8 pad12[2];
    struct NetPlayer *unk14;
    u8 pad18[0x1378 - 0x18];
    unsigned long unk1378;
} NetPlayer;

extern NetMgr *D_005627C8[];
extern s8 D_0055F920[];
extern u8 D_00552374[];

NetPlayer *func_00317658(s32, s32, s32);
void func_001801D0(void);

static inline s32 NetPlayer_IsLocal(NetPlayer *p) {
    return p->unk11 == D_0055F920[0];
}

s32 func_00174CE8(void) {
    u8 count;
    NetPlayer *p;

    count = 0;
    {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[75];
        ((void (*)(void *))e->pfn)((u8 *)n + e->delta);
    }
    for (p = func_00317658(D_0055F9C0, D_0055F920[0], 1); p != NULL; p = p->unk14) {
        if (NetPlayer_IsLocal(p) == 1) {
            if (!((u8)(p->unk1378 >> 50) & 1)) {
                count++;
            }
        }
    }
    D_00552374[0] = count;
    func_001801D0();
    return 1;
}

typedef struct NetGlobal98 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} NetGlobal98;

typedef struct Local3B88 {
    u8 unk0;
    s32 unk4;
} Local3B88;

extern s32 D_0055FA44[];
extern u8 D_005623E8[];
extern NetGlobal98 D_00627098;

void func_004AB030(s32, s32, Local3B88 *);
s32 func_004AB170(s32, s32 *);

s32 func_00173B88(void) {
    NetCore *core;
    Local3B88 loc;
    s32 ok;

    core = D_005627C8[0]->unkB8;
    if (D_0055FA44[0] != 0) {
        loc.unk0 = 0;
        func_004AB030(D_0055FA44[0], D_00627098.unk8, &loc);
        loc.unk4 = D_00627098.unk8;
        ok = func_004AB170(D_0055FA44[0], &loc.unk4) == 1;
        core->unk230 = 1;
        if (ok) {
            core->ent[D_005623E8[0]].unk85 |= 4;
        } else {
            core->ent[D_005623E8[0]].unk85 &= ~4;
        }
        core->unk230 = 0;
        core->unk234 = 1;
    }
    return 1;
}

typedef struct Msg3948 {
    s32 unk0;
    s32 unk4;
} Msg3948;

extern s32 D_006270A0[];

void *func_004C7374(void *, s32, u32);
void func_00371708(NetCore *, s32, void *);

s32 func_00173948(Msg3948 *msg) {
    u8 buf[0xAC];

    func_004C7374(buf, 0, sizeof(buf));
    func_004C7374(buf, 0, sizeof(buf));
    {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[44];
        if (((s32 (*)(void *, void *, s32))e->pfn)((u8 *)n + e->delta, buf, -1) < 0) {
            return 1;
        }
    }
    func_00371708(D_005627C8[0]->unkB8, msg->unk4, buf);
    {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[41];
        ((void (*)(void *, s32, void *))e->pfn)((u8 *)n + e->delta, D_006270A0[0], buf);
    }
    return 1;
}

typedef struct Obj738D8 {
    u8 pad0[0x40];
    u8 unk40[0x80];
    f32 unkC0;
} Obj738D8;

void ovl_netgui_a_func_00173728(void *, Obj738D8 *, void *, f32);
void func_00172528(Obj738D8 *, void *, void *, f32);

void func_001738D8(Obj738D8 *obj, void *arg1, f32 dt) {
    f32 m[4][4];

    obj->unkC0 += dt;
    ovl_netgui_a_func_00173728(m, obj, obj->unk40, obj->unkC0);
    func_00172528(obj, arg1, m, dt);
}
