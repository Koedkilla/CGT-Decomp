typedef struct Obj3AA {
    u8 pad0[0x20];
    f32 unk20[4];
    f32 unk30[4];
    u8 pad40[0x150 - 0x40];
    s32 unk150;
    u8 pad154[0x388 - 0x154];
    u8 unk388[0x18];
    s32 count;
    void *items[4];
} Obj3AA;

typedef struct FreeObj {
    u8 pad0[0x118];
    struct FreeObj *next;
} FreeObj;

typedef struct {
    u8 pad0[0xB158];
    FreeObj *freeList;
} FreeMgr;

extern u8 D_00653390[];

void func_003B16A0(void *p, s32 arg);
s32 func_003B16E0(void *item);
s32 func_003A71B8(Obj3AA *o);
void func_00397EE0(void *a, Obj3AA *o, f32 *b, f32 *c, s32 d, s32 e);

static void Obj3AA_Call(void *sub, Obj3AA *o, s32 t) {
    func_00397EE0(sub, o, o->unk20, o->unk30, t, o->unk150);
}

void func_003AA718(Obj3AA *o) {
    Obj3AA_Call(o->unk388, o, func_003A71B8(o));
}

void func_003AA758(Obj3AA *o, void *item) {
    if (func_003B16E0(item)) {
        if (o->count < 4) {
            o->items[o->count] = item;
            o->count++;
        }
    }
}

void func_003AA7B8(Obj3AA *o, s32 i, s32 arg) {
    if (i < o->count && i >= 0) {
        void *p = o->items[i];
        if (p) {
            func_003B16A0(p, arg);
        }
    }
}

static void FreeMgr_Push(FreeMgr *m, FreeObj *o) {
    o->next = m->freeList;
    m->freeList = o;
}

void func_003AAC78(FreeObj *o) {
    FreeMgr_Push((FreeMgr *)D_00653390, o);
}
