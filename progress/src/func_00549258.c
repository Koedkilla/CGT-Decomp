typedef struct {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Obj549;

typedef struct {
    u8 data[0x18];
} Entry18;

extern u8 D_006439B8[40];
extern u8 D_006439E0[40];
extern Entry18 D_00643C40[16];

s32 func_005443E8(void *);
s32 func_005445F0(void *);
void func_005444C8(void *, s32 *);
void func_005446D0(void *, s32 *);

void func_005490C0(Obj549 *self)
{
    func_005446D0(D_006439E0, &self->unk4);
    func_005444C8(D_006439B8, &self->unk8);
}

void func_00549160(Obj549 *self)
{
    self->unk4 = func_005443E8(D_006439B8);
    self->unk8 = func_005445F0(D_006439E0);
    self->unkC = func_005443E8(D_006439B8);
}

void func_005491B8(Obj549 *self)
{
    func_005444C8(D_006439B8, &self->unk4);
    func_005446D0(D_006439E0, &self->unk8);
    func_005444C8(D_006439B8, &self->unkC);
}

Entry18 *func_00549258(Obj549 *self)
{
    return &D_00643C40[self->unk10];
}
