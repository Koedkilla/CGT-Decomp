typedef struct {
    s16 delta;
    s16 index;
    void (*pfn)();
} VEntry;

typedef struct {
    u8 pad0[0x6C];
    s32 unk6C;
} S_0055696C;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
} S_005627C8;

typedef struct {
    u8 pad0[0xC];
    VEntry *vtbl;
} S_005514F4;

extern S_0055696C *D_0055696C[];
extern s32 D_006335A0[];
extern S_005627C8 *D_005627C8[];
extern S_005514F4 *D_005514F4[];
extern s32 D_006270A0[];

void func_003BC678(s32, u32, s32);
void func_00371058(s32);
void func_00182DC8(s32);
void func_003CBA80(void *);
s32 func_003C1A50(void *, u32);

void func_00279300(void)
{
    D_0055696C[0]->unk6C = 2;
    func_003BC678(D_006335A0[0], 0xE7819B23, 4);
}

void func_00279420(void)
{
    s32 v = D_005627C8[0]->unkB8;

    if (v != 0) {
        func_00371058(v);
    }
    func_00182DC8(0);
}

void func_00279668(u8 *self)
{
    s32 r;
    S_005514F4 *o;

    func_003CBA80(self);
    r = func_003C1A50(self + 0x24, 0xFEAB8365);
    o = D_005514F4[0];
    ((void (*)(void *, s32, s32))o->vtbl[3].pfn)((u8 *)o + o->vtbl[3].delta, r, D_006270A0[0]);
}
