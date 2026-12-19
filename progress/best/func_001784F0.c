
typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)();
} VtEntry;
typedef struct NetMgr {
    u8 pad0[0x214];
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
typedef struct {
    s16 delta;
    u8 pad2[2];
    s32 value4;
} MsgArg;
extern NetMgr *D_005627C8[];
extern s8 D_0055F920[];
extern u8 D_00552374[];
NetPlayer *func_00317658(s32, s32, s32);
void func_001801D0(void);
s32 func_00181698(void);
s32 func_001818B0(void);
void func_00178D80(s32, void *, s32, s32);

static s32 net_player_is_local(NetPlayer *p) {
    return p->unk11 == D_0055F920[0];
}

s32 func_00174CE8(void) {
    u8 count = 0;
    NetMgr *n = D_005627C8[0];
    VtEntry *e = &n->vt[75];
    ((void (*)(void *))e->pfn)((u8 *)n + e->delta);
    for (NetPlayer *p = func_00317658(D_0055F9C0, D_0055F920[0], 1); p != NULL; p = p->unk14) {
        if (net_player_is_local(p) == 1) {
            if (!((u8)(p->unk1378 >> 50) & 1)) {
                count++;
            }
        }
    }
    D_00552374[0] = count;
    func_001801D0();
    return 1;
}

void func_00178408(void *a, MsgArg *b, s32 c) {
    s32 buf[8];
    if (b != NULL && func_00181698() == 1) {
        buf[0] = 0x18;
        buf[1] = b->value4;
        buf[2] = a == NULL ? 0 : *(s16 *)a;
        buf[3] = a == NULL ? 0 : *(s32 *)((u8 *)a + 4);
        buf[6] = 2;
        func_00178D80(3, buf, c, 0);
    }
}

void func_00178498(void *a) {
    s32 buf[8];
    if (func_00181698() == 1) {
        buf[0] = 0x19;
        buf[1] = *(s32 *)((u8 *)a + 4);
        buf[6] = 0;
        func_00178D80(3, buf, 1, 0);
    }
}

s32 func_001784F0(void *a, void *b) {
    s32 buf[8];
    if (func_00181698() != 0 && func_001818B0() != 0 && b != NULL) {
        buf[0] = 0x11;
        buf[1] = *(s32 *)((u8 *)a + 4);
        buf[2] = *(s32 *)((u8 *)b + 4);
        buf[6] = 1;
        func_00178D80(3, buf, 1, 0);
        return 1;
    }
    return 0;
}
