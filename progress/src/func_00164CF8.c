
typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)(void);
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
static s32 NetPlayer_IsLocal(NetPlayer *p) {
    return p->unk11 == D_0055F920[0];
}
s32 func_00174CE8(void) {
    u8 count = 0;
    {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[75];
        ((void (*)(void *))e->pfn)((u8 *)n + e->delta);
    }
    NetPlayer *p;
    for (p = func_00317658(D_0055F9C0, D_0055F920[0], 1); p != 0; p = p->unk14) {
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

s32 func_00164D30(void *arg0, NetPlayer *p) {
    if (p == 0) return 0;
    if (((p->unk1378 >> 50) & 0xFF) & 1) {
        void **slot = (void **)((u8 *)arg0 + 0x8D0);
        if (*slot != 0) return 0;
        *slot = p;
        return 1;
    }
    void **slot = (void **)((u8 *)arg0 + 0x8C4);
    for (s32 i = 0; i < 3; i++) {
        if (*slot == 0) {
            *slot = p;
            return 1;
        }
        slot++;
    }
    return 0;
}

s32 func_00164CF8(void *arg0) {
    s32 count = 0;
    s32 *slot = (s32 *)((u8 *)arg0 + 0x8C4);
    for (u32 i = 0; i < 4; i++) {
        if (*slot != 0) count++;
        slot++;
    }
    return count;
}

extern s32 D_0055F9D0;
s32 func_00361080(s32, s32);
s32 func_00394728(void *);
s32 func_00164C70(void *arg0) {
    s32 mode = *(s32 *)((u8 *)arg0 + 0x444);
    if (mode == 0) {
        s32 id = *(s32 *)((u8 *)arg0 + 0x1BC);
        if (id == -1) return 1;
        return ~func_00361080(D_0055F9D0, id) == 0;
    }
    if (mode == 2) {
        void *sub = (u8 *)arg0 + 0x330;
        if ((*(u16 *)((u8 *)sub + 0x100) ^ 0xFFFF) != 0) return 0;
        return func_00394728(sub);
    }
    return 1;
}
