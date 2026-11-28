typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct NetMgr {
    u8 pad0[0xB8];
    void *unkB8;
    u8 padBC[0x214 - 0xBC];
    VtEntry *vt;
} NetMgr;

typedef struct Rec {
    char unk0[0x20];
    char unk20[0x20];
    char unk40[0x400];
    s32 unk440;
    s32 unk444;
    u8 unk448;
    s32 unk44C;
} Rec;

extern NetMgr *D_005627C8[];

void *func_004C7374(void *, s32, s32);
void func_00181DD8(Rec *);

void func_00181BC0(Rec *r) {
    func_004C7374(r->unk0, 0, 0x20);
    func_004C7374(r->unk20, 0, 0x20);
    func_004C7374(r->unk40, 0, 0x400);
    r->unk444 = 0;
    r->unk448 = 0;
    r->unk44C = 0;
}

s32 func_00181CC0(Rec *r) {
    s32 online;
    NetMgr *n;
    VtEntry *e;

    n = D_005627C8[0];
    if (n != NULL) {
        e = &n->vt[66];
        online = ((s32 (*)(void *))e->pfn)((u8 *)n + e->delta);
    } else {
        online = 0;
    }
    if (online == 1) {
        func_00181DD8(r);
    }
    func_004C7374(r->unk0, 0, 0x20);
    func_004C7374(r->unk20, 0, 0x20);
    func_004C7374(r->unk40, 0, 0x400);
    r->unk444 = 0;
    r->unk448 = 0;
    r->unk44C = 0;
    return 1;
}
