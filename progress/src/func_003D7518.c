/* identical to func_003BF150 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0xC];
    s32 unkC;        /* 0x0C */
    u8 pad10[0x10];
    void *vtbl;      /* 0x20 */
    u8 pad24[0x1C];
    u8 unk40[3];     /* 0x40 */
} ObjBF;

extern u8 D_0060A8D8[]; /* vtable */

ObjBF *func_003C0F08(ObjBF *);
void func_003BF450(ObjBF *);
void func_003BF520(ObjBF *, ObjBF *);
void func_003D7578(ObjBF *);
void func_003D5588(ObjBF *, ObjBF *);

ObjBF *func_003BF0E0(ObjBF *self) {
    func_003C0F08(self);
    self->unkC = 5;
    self->vtbl = D_0060A8D8;
    func_003D7578(self);
    return self;
}

ObjBF *func_003D7518(ObjBF *self, ObjBF *other) {
    func_003C0F08(self);
    self->vtbl = D_0060A8D8;
    self->unkC = other->unkC;
    func_003D7578(self);
    func_003D5588(self, other);
    return self;
}

void func_003D7578(ObjBF *self) {
    u8 i;

    func_003BF450(self);
    for (i = 0; i < 3; i++) {
        self->unk40[i] = 0;
    }
}

void func_003D5588(ObjBF *self, ObjBF *other) {
    u8 i;

    func_003BF520(self, other);
    for (i = 0; i < 3; i++) {
        self->unk40[i] = other->unk40[i];
    }
}
