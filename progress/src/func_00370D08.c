/* identical to func_0030FEF0 (matched), with its names changed by decompdecomp */
typedef struct { u8 count; u8 pad1[3]; void *entries; u8 pad8[0x28]; u8 flags; s32 current; void *vtable; } FogSet;
extern s32 D_005E0198[];
void func_0030FED0(FogSet *, u8, s32);
void func_0030FE10(FogSet *);
FogSet *func_00370070(FogSet *self) {
    self->vtable = D_005E0198; self->entries = 0; self->flags = 0;
    func_0030FED0(self, 0, 2); func_0030FE10(self);
    self->current = -2; return self;
}

extern u8 D_006468E0[];
void func_00370070(void *);
void func_00370D08(s32 ok, s32 id) {
    if (id == 0xFFFF) {
        if (ok != 0) func_00370070(D_006468E0);
    }
}

void func_0030EE60(void *);
s32 func_004BD430(s32, s32, s32);
extern s32 D_0057A6E4;
typedef struct { void *ptr; s32 count; s32 unk8; s32 unkC; } EE00Obj;
s32 func_0030EE00(EE00Obj *arg0) {
    arg0->ptr = (void *)func_004BD430(D_0057A6E4, arg0->count * 0x60, 4);
    func_0030EE60(arg0);
    return arg0->ptr != 0;
}

void func_005497E8(void *);
void func_005497F0(void *);
void func_005497F8(void *, f32 *);
extern u8 D_0063CAC0[];
extern u8 D_0063CB60[];
extern f32 D_0063CB90[];
extern f32 D_0063CBB4;
extern u8 D_0063CBC0[];
void func_0030EB70(s32 arg0, s32 arg1) {
    u8 *ptr;
    s32 n;
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        n = 1;
        ptr = D_0063CAC0;
        do {
            n -= 1;
            func_005497E8(ptr);
            ptr += 0x50;
        } while (n != -1);
        func_005497F0(D_0063CB60);
        D_0063CB90[0] = 0.9f;
        D_0063CB90[2] = 0.4f;
        D_0063CBB4 = -1.0f;
        D_0063CB90[3] = 1.0f;
        D_0063CB90[1] = 0.7f;
        func_005497F8(D_0063CBC0, &D_0063CBB4);
    }
}
