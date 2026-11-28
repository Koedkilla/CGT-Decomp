typedef struct { s16 delta; s16 index; void (*pfn)(); } VtEntry;
typedef struct { u8 pad[0x85]; u8 flags; u8 pad86[0x8C - 0x86]; } PlayerSlot;
typedef struct NetSess {
    PlayerSlot slots[1];
} NetSess;
typedef struct NetMgr {
    u8 pad0[0xB8];
    u8 *unkB8;
    u8 padBC[0x214 - 0xBC];
    VtEntry *vt;
} NetMgr;
extern NetMgr *D_005627C8[];
extern u8 D_005623E8[];
extern s32 D_005523CC[];
extern s32 D_005523D0[];
extern s32 D_005564F4[];
extern u8 D_00627950[];
extern s32 D_006335A0[];

void func_00371448(void *, s32);
s32 func_00181698(void);
void func_00178D80(s32, void *, s32, s32);
s32 func_00158678(void *);
s32 func_00158658(void *);
void func_001583C0(void *);
void func_002728F0(s32, s32);
void func_003BC678(s32, u32, s32);

void func_00182D98(void) {
    if (D_005627C8[0]->unkB8 != 0) {
        func_00371448(D_005627C8[0]->unkB8, 0);
    }
}

void func_00182DC8(s32 arg0) {
    D_005523D0[0] = arg0;
    if (D_005523CC[0] == 0) {
        D_005523CC[0] = 1;
        {
            NetMgr *n = D_005627C8[0];
            VtEntry *e = &n->vt[47];
            ((void (*)(void *, s32))e->pfn)((u8 *)n + e->delta, 0);
        }
    }
    if (func_00158678(D_00627950) == 1 || func_00158658(D_00627950) != 0) {
        func_001583C0(D_00627950);
        return;
    }
    func_002728F0(D_005564F4[0], 0x18);
    func_003BC678(D_006335A0[0], 0x692031E5, 4);
}

void func_00183AE8(s32 *a, s32 *b, s32 c, s32 d) {
    s32 buf[8];
    if (func_00181698() == 1) {
        buf[0] = 0x17;
        buf[1] = a[1];
        buf[2] = b[1];
        buf[3] = c;
        buf[4] = d;
        buf[6] = 3;
        func_00178D80(2, buf, 0, 1);
    }
}

void func_00183E68(s32 arg0, s32 *arg1) {
    u8 *s = D_005627C8[0]->unkB8;
    if (s != NULL && ((s[0x50C9] >> 3) & 1)) {
        *(s32 *)(s + 0x230) = 1;
        if (*arg1 == 0) {
            ((PlayerSlot *)s)[D_005623E8[0]].flags |= 4;
        } else if (*arg1 == 1) {
            ((PlayerSlot *)s)[D_005623E8[0]].flags &= ~4;
        }
        *(s32 *)(s + 0x230) = 0;
        *(s32 *)(s + 0x234) = 1;
    }
}
