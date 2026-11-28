typedef struct VEnt27C {
    s16 delta;
    s16 index;
    void *pfn;
} VEnt27C;

typedef struct Obj27C_B0 {
    u8 pad0[0x30];
    VEnt27C *vtbl;   /* 0x30 */
} Obj27C_B0;

typedef struct Mgr27C {
    u8 pad0[0xB0];
    Obj27C_B0 *unkB0;
} Mgr27C;

typedef struct Obj27D_104 {
    u8 pad0[0x20];
    VEnt27C *vtbl;   /* 0x20 */
} Obj27D_104;

typedef struct Obj27D {
    u8 pad0[0x104];
    Obj27D_104 *unk104;
} Obj27D;

extern s32 D_00556080[];
extern s32 D_00556990[];
extern s32 D_005564F4[];
extern Mgr27C *D_005627C8[];
extern s32 D_006270A0[];
extern u8 D_00632878[];
extern u8 D_00632890[];
extern s32 D_006335A0[];
extern u8 D_005DD848[];
extern u8 D_005DD860[];

s32 func_0024C410(s32);
s32 func_003BC678(s32, u32, s32);
s32 func_004C55F0(void *);
s32 func_00289D28(s32, void *);
void func_002728F0(s32, s32);
void func_003D2B88(void *self);
void func_003D2ED0(Obj27D *);
void func_0027C3D8(Obj27D *);

void func_0027CEA8(s32 arg0)
{
    u8 buf[0x100];
    Obj27C_B0 *obj;
    VEnt27C *e;

    if (arg0 == 1) {
        func_003BC678(D_006335A0[0], func_0024C410(D_00556080[0]), 4);
        return;
    }
    func_004C55F0(buf);
    obj = D_005627C8[0]->unkB0;
    e = &obj->vtbl[19];
    if (((s32 (*)(void *, s32, void *, void *))e->pfn)((u8 *)obj + e->delta, D_006270A0[0], D_00632878, buf) >= 0) {
        func_002728F0(D_005564F4[0], 0x1D);
        func_003BC678(D_006335A0[0], 0x692031E5, 4);
    }
}

void func_0027CF60(s32 arg0)
{
    if (arg0 == 1) {
        func_003BC678(D_006335A0[0], func_0024C410(D_00556080[0]), 4);
        return;
    }
    func_004C55F0(D_00632878);
    func_00289D28(D_00556990[0], D_00632890);
    func_003BC678(D_006335A0[0], 0xE4FA2308, 4);
}

void *func_0027CFE8(void *self)
{
    func_003D2B88(self);
    *(void **)((u8 *)self + 0x50) = D_005DD848;
    *(void **)((u8 *)self + 0x20) = D_005DD860;
    return self;
}

void func_0027D120(Obj27D *self)
{
    Obj27D_104 *o;
    VEnt27C *e;

    func_003D2ED0(self);
    o = self->unk104;
    e = &o->vtbl[14];
    ((void (*)(void *))e->pfn)((u8 *)o + e->delta);
    func_0027C3D8(self);
}
