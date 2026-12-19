typedef struct {
    s16 delta;
    s16 index;
    void (*pfn)(void);
} VtEntry;
typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    u8 padBC[0x214 - 0xBC];
    VtEntry *vt;
} NetMgr;
typedef struct {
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
            if (!((u8)(p->unk1378 >> 50) & 1)) count++;
        }
    }
    D_00552374[0] = count;
    func_001801D0();
    return 1;
}

s32 func_00178190(s32);
void *func_003192A0(s32, s32);
s32 func_00371C10(s32, s32, s32);
s32 func_004C7848(void *, s32);
extern s32 D_00552388[4];
extern void *D_005627C8_ptr;
extern u8 D_006294E0[];
void func_00178630(s32 arg0) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_4;
    s32 temp_6;
    void *temp_2;

    temp_17 = arg0 & 0xFF;
    func_00178190(temp_17);
    temp_2 = func_003192A0(D_0055F9C0, *((s32 *)((u8 *)D_00552388 + (temp_17 * 4))));
    if (temp_2 != NULL) {
        temp_4 = *(s32 *)((u8 *)D_005627C8_ptr + 0xB8);
        if (temp_4 != 0) {
            temp_16 = temp_17 * 0x1C;
            temp_6 = *(s32 *)((u8 *)temp_2 + 4);
            *(s32 *)(D_006294E0 + temp_16) = temp_6;
            func_004C7848(D_006294E0 + temp_16 + 4, func_00371C10(temp_4, temp_17, temp_6));
        }
    }
}

void func_004C7374(void *, s32, s32);
void func_001786D0(void) {
    u32 i;
    func_004C7374(D_006294E0, 0, 0x70);
    i = 0;
    do {
        *(s32 *)(D_006294E0 + i * 0x1C) = -1;
        i = (i + 1) & 0xFF;
    } while (i < 4);
}

void func_004BD8B8(s32);
s32 func_0017FB78(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0) != 0) func_004BD8B8(*(s32 *)((u8 *)arg0 + 0));
    if (*(s32 *)((u8 *)arg0 + 4) != 0) func_004BD8B8(*(s32 *)((u8 *)arg0 + 4));
    if (*(s32 *)((u8 *)arg0 + 8) != 0) func_004BD8B8(*(s32 *)((u8 *)arg0 + 8));
    *(s32 *)((u8 *)arg0 + 0xB20) = 0;
    *(s32 *)((u8 *)arg0 + 0) = 0;
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 8) = 0;
    return 1;
}
