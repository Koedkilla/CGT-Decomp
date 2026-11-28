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

typedef struct NetInfo {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    u8 pad5C[0x50];
} NetInfo;

typedef struct NetMsg {
    s32 unk0;
    NetInfo *data;
    s32 size;
} NetMsg;

extern NetMgr *D_005627C8[];
extern s32 D_0055FA0C[];
extern s32 D_006270A0[];
extern s32 D_005520AC[];
extern s32 D_006521E0[];

void *func_004C7374(void *, s32, u32);
void func_00181B78(s32);
void func_00181B98(s32);
void func_002DC6E8(s32, s32);
char *func_00320F50(s32, u32);
char *func_00371C10(s32, s32);
s32 func_004C5D58(char *, char *, ...);
void func_00385548(s32, s32, char *, s32, u32);

s32 func_00173DA8(NetMsg *msg) {
    NetInfo cur;
    char text[0x200];
    NetInfo *s;
    s32 id;
    s32 changed;
    s32 ok;

    if (msg->size != 0xAC) {
        return 0;
    }
    s = msg->data;
    id = D_005627C8[0]->unkB8;
    if (s == NULL) {
        return 0;
    }
    changed = 0;
    func_004C7374(&cur, 0, sizeof(cur));
    {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[44];
        void *self = (u8 *)n + e->delta;
        VtEntry *e2 = &n->vt[52];
        ok = ((s32 (*)(void *, NetInfo *, s32))e->pfn)(self, &cur, ((s32 (*)(void *))e2->pfn)((u8 *)n + e2->delta)) >= 0;
    }
    if (ok == 1) {
        if (s->unk58 == 1) {
            if (s->unk48 != cur.unk48 || s->unk4C != cur.unk4C || s->unk54 != cur.unk54) {
                changed = 1;
            } else if (s->unk44 != cur.unk44) {
                changed = 1;
            }
        }
    } else {
        changed = 1;
    }
    if (s->unk54 == 2) {
        func_00181B78(1);
    } else {
        func_00181B78(0);
    }
    if (s->unk4C == 1) {
        func_00181B98(1);
    } else {
        func_00181B98(0);
    }
    func_002DC6E8(D_0055FA0C[0], s->unk48 - 1);
    {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[65];
        if (((s32 (*)(void *))e->pfn)((u8 *)n + e->delta) != 0) {
            return 1;
        }
    }
    {
        NetMgr *n = D_005627C8[0];
        VtEntry *e = &n->vt[43];
        ((s32 (*)(void *, s32, NetInfo *))e->pfn)((u8 *)n + e->delta, D_006270A0[0], s);
    }
    if (changed == 1) {
        func_004C5D58(text, func_00320F50(D_005520AC[0], 0x51BC6F61), func_00371C10(id, 0));
        func_00385548(D_006521E0[0], 0, text, 0, 0x80FFFFFF);
    }
    return 1;
}
