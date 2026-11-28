typedef struct { s16 delta; s16 index; void *pfn; } VtblEntry;

typedef struct {
    u8 pad0[8];
    u32 unk8;
    u8 padC[0x2C - 0xC];
    void *unk2C;
    u8 pad30[0x4C - 0x30];
    VtblEntry *vtbl;
    u8 pad50[0x5C - 0x50];
    u8 unk5C[4];
} Obj1CD9C8;

void func_002F1F70(void *);
s32 func_00311670(void *, void *);
void func_00319D08(void);

void func_001CD9C8(Obj1CD9C8 *self) {
    func_002F1F70(self->unk2C);
    if (func_00311670(self->unk5C, self->unk2C) == 0) {
        ((void (*)(void *, s32, s32))self->vtbl[3].pfn)((u8 *)self + self->vtbl[3].delta, 0, 0);
    }
    func_00319D08();
    self->unk8 &= ~0x400;
}

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4;

typedef struct {
    u32 flags;
    u8 pad4[0xC];
    Vec4 pos;
    u8 pad20[0xA0 - 0x20];
} Param1CD870;

typedef struct {
    u8 pad0[0x234];
    void *unk234;
} Sub2C;

typedef struct {
    u8 pad0[0x2C];
    Sub2C *unk2C;
} Obj1CD870;

void func_002D4CA8(Sub2C *);
void *func_004C7374(void *, s32, u32);
void func_002D6DC8(void *, s32, s32);
void func_002D6CF8(void *, s32, Param1CD870 *);

void func_001CD870(Obj1CD870 *self, Vec4 *pos, s32 arg2) {
    Param1CD870 p;
    func_002D4CA8(self->unk2C);
    func_004C7374(&p, 0, sizeof(p));
    p.flags |= 1;
    p.pos = *pos;
    func_002D6DC8(self->unk2C->unk234, 0, arg2);
    func_002D6CF8(self->unk2C->unk234, 0, &p);
}

typedef struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[0x46 - 8];
    u8 unk46;
} Actor;

typedef struct {
    u8 pad0[0xC];
    void (*fnC)(s32, void *);
} Listener;

extern Listener *D_00551AC8[];
extern u8 D_005623E8[];

void func_001CDC48(Actor *, Actor *, s32, f32);
s32 func_00181698(void);
s32 func_00181880(void);

typedef struct { s32 a; s32 b; } EvArgs;

void func_001CDAE8(Actor *arg0, Actor *arg1, f32 f) {
    s32 ok = 1;
    if (arg1 != NULL && arg1->unk46 != D_005623E8[0]) {
        ok = 0;
    }
    if (ok == 1) {
        func_001CDC48(arg0, arg1, 0, f);
    }
    if (D_00551AC8[0] != NULL) {
        EvArgs ev;
        ev.a = arg0->unk4;
        ev.b = (arg1 != NULL) ? arg1->unk4 : -1;
        D_00551AC8[0]->fnC(0x95, &ev);
    }
}

void func_001CDB88(Actor *self, s32 unused, Actor *other, f32 f) {
    s32 ok = 1;
    if (func_00181698() == 1) {
        ok = 0;
        if (func_00181880() != 0) {
            ok = 1;
        }
    }
    if (ok == 1) {
        func_001CDC48(self, other, 1, f);
    }
    if (D_00551AC8[0] != NULL) {
        EvArgs ev;
        ev.a = self->unk4;
        ev.b = (other != NULL) ? other->unk4 : -1;
        D_00551AC8[0]->fnC(0x95, &ev);
    }
}
