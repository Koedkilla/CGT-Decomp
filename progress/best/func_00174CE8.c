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
