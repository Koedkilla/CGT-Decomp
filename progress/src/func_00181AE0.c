typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct Sub_B8 {
    u8 pad0[0x42C0];
    s32 unk42C0;
} Sub_B8;

typedef struct NetMgr {
    u8 pad0[0xB8];
    Sub_B8 *unkB8;
    u8 padBC[0x214 - 0xBC];
    VtEntry *vt;
} NetMgr;

typedef struct Item {
    u8 pad0[8];
    u8 unk8;
} Item;

typedef struct Rec {
    char unk0[0x20];
    char unk20[0x20];
    char unk40[0x400];
    s32 unk440;
    s32 unk444;
    u8 unk448;
    s32 unk44C;
} Rec;

extern NetMgr *D_005627C8;

void func_0036BC50(s32, s32);
Item *func_00371E48(void *, s32 *);
void func_00371E70(void *, s32);
void *func_004C7374(void *, s32, s32);

void func_00181778(s32 arg0) {
    func_0036BC50(D_005627C8->unkB8->unk42C0, arg0);
}

s32 func_00181810(void) {
    NetMgr *n;
    VtEntry *e;

    n = D_005627C8;
    e = &n->vt[66];
    if (((s32 (*)(void *))e->pfn)((u8 *)n + e->delta) == 1) {
        n = D_005627C8;
        e = &n->vt[68];
        if (((s32 (*)(void *))e->pfn)((u8 *)n + e->delta) == 0) {
            return 1;
        }
    }
    return 0;
}

void func_00181AE0(s32 arg0) {
    s32 size;
    Sub_B8 *list;
    Item *item;
    NetMgr *n = D_005627C8;
    VtEntry *e = &n->vt[66];

    if (((s32 (*)(void *))e->pfn)((u8 *)n + e->delta)) {
        list = D_005627C8->unkB8;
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
