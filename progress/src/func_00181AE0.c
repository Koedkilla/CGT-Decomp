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

typedef struct Item {
    u8 pad0[8];
    u8 unk8;
} Item;

extern NetMgr *D_005627C8[];

void *func_004C7374(void *, s32, s32);
Item *func_00371E48(void *, s32 *);
void func_00371E70(void *, s32);
s32 func_00181D78(Rec *);
void func_00181DD8(Rec *);

void func_00181AE0(s32 arg0) {
    s32 size;
    void *list;
    Item *item;
    NetMgr *n = D_005627C8[0];
    VtEntry *e = &n->vt[66];

    if (((s32 (*)(void *))e->pfn)((u8 *)n + e->delta)) {
        list = D_005627C8[0]->unkB8;
        size = 0xC;
        item = func_00371E48(list, &size);
        if (item != NULL) {
            if (arg0 == 1) {
                item->unk8 |= 2;
            } else {
                item->unk8 &= ~2;
            }
        }
        func_00371E70(list, 1);
    }
}

void func_00181BC0(Rec *r) {
    func_004C7374(r->unk0, 0, 0x20);
    func_004C7374(r->unk20, 0, 0x20);
    func_004C7374(r->unk40, 0, 0x400);
    r->unk44C = 0;
    r->unk444 = 0;
    r->unk448 = 0;
}

s32 func_00181C18(Rec *r) {
    s32 online;
    NetMgr *n;
    VtEntry *e;

    func_004C7374(r->unk0, 0, 0x20);
    func_004C7374(r->unk20, 0, 0x20);
    func_004C7374(r->unk40, 0, 0x400);
    r->unk444 = 0;
    r->unk448 = 0;
    r->unk44C = 0;
    n = D_005627C8[0];
    online = 0;
    if (n != NULL) {
        e = &n->vt[66];
        online = ((s32 (*)(void *))e->pfn)((u8 *)n + e->delta);
    }
    if (online == 1) {
        if (func_00181D78(r) < 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_00181CC0(Rec *r) {
    s32 online;
    NetMgr *n;
    VtEntry *e;

    n = D_005627C8[0];
    online = 0;
    if (n != NULL) {
        e = &n->vt[66];
        online = ((s32 (*)(void *))e->pfn)((u8 *)n + e->delta);
    }
    if (online == 1) {
        func_00181DD8(r);
    }
    func_004C7374(r->unk0, 0, 0x20);
    func_004C7374(r->unk20, 0, 0x20);
    func_004C7374(r->unk40, 0, 0x400);
    r->unk44C = 0;
    r->unk444 = 0;
    r->unk448 = 0;
    return 1;
}
