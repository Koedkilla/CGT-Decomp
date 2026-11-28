/* identical to func_00548EB0 (matched), with its names changed by decompdecomp */
typedef struct {
    void *vtbl;
    s32 unk4;
    s32 unk8;
} Obj548;

extern u8 D_006439E0[40];
extern u8 D_006439B8[40];

s32 func_005445F0(void *);
s32 func_005443E8(void *);
void func_005444C8(void *, s32 *);
void func_005446D0(void *, s32 *);

void func_00549080(Obj548 *self)
{
    self->unk4 = func_005445F0(D_006439E0);
    self->unk8 = func_005443E8(D_006439B8);
}

void func_00548EF0(Obj548 *self)
{
    func_005444C8(D_006439E0, &self->unk4);
    func_005446D0(D_006439B8, &self->unk8);
}

void func_00548F90(Obj548 *self)
{
    self->unk4 = func_005445F0(D_006439E0);
    self->unk8 = func_005445F0(D_006439E0);
}

void func_00548FD8(Obj548 *self)
{
    func_005444C8(D_006439E0, &self->unk4);
    func_005444C8(D_006439E0, &self->unk8);
}
