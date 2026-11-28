typedef struct VtblEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct Obj30 {
    u8 pad[0x30];
    VtblEntry *vtbl;
} Obj30;

typedef struct GameMgr {
    u8 pad[0xB0];
    Obj30 *unkB0;
} GameMgr;

typedef struct MsgSys {
    u8 pad[0x8];
    s32 unk8;
} MsgSys;

typedef struct Foo {
    u8 pad[0x1C];
    s32 unk1C;
} Foo;

extern GameMgr *D_005627C8[];
extern MsgSys *D_006335A0[];

s32 func_003D3430(s32, u32);
void func_003CA338(Foo *, s32);
void func_003CA398(Foo *, s32);

void func_00127328(s32 arg0, Foo *arg1) {
    s32 mask = ~0x8000;
    Obj30 *o;
    VtblEntry *e;

    func_003CA338(arg1, func_003D3430(D_006335A0[0]->unk8, 0x57427DCF));
    arg1->unk1C |= 0x8000;
    o = D_005627C8[0]->unkB0;
    e = &o->vtbl[44];
    switch (((s32 (*)(void *, s32))e->pfn)((u8 *)o + e->delta, 0)) {
    case 0:
        arg1->unk1C &= mask;
        break;
    case 1:
        func_003CA398(arg1, 6);
        break;
    case 2:
        func_003CA398(arg1, 3);
        break;
    case 3:
        func_003CA398(arg1, 0);
        break;
    default:
        arg1->unk1C &= ~0x8000;
        break;
    }
}
