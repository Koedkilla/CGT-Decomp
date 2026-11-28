typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)();
} VtEntry;

typedef struct NetMgr {
    u8 pad0[0xB8];
    s32 unkB8;
    u8 padBC[0x214 - 0xBC];
    VtEntry *vt;
} NetMgr;

typedef struct NetListener {
    u8 pad0[0x6C];
    VtEntry *vt;
} NetListener;

typedef struct NetMsg {
    s32 unk0;
    s32 unk4;
    s32 size;
} NetMsg;

extern NetMgr *D_005627C8[];
extern NetListener *D_0055FA44[];
extern s32 D_006321B4[];

s32 func_00171B18(void);
void func_0024E940(s32);

s32 func_00174C08(NetMsg *msg) {
    s32 r;

    r = func_00171B18();
    if (r == 1) {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[66];
        if (((s32 (*)(void *))e->pfn)((u8 *)n + e->delta) == 1) {
            func_0024E940(D_006321B4[0]);
        }
    }
    {
        NetListener *l = D_0055FA44[0];
        s32 id = D_005627C8[0]->unkB8;
        if (l != NULL && id != 0 && msg != NULL) {
            VtEntry *e = &l->vt[20];
            ((s32 (*)(void *, s32))e->pfn)((u8 *)l + e->delta, msg->unk4);
        }
    }
    return 1;
}
