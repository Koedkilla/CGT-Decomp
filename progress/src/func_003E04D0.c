typedef unsigned int u128 __attribute__((mode(TI)));

/* func_003E04D0: two homogeneous 2D points (x, y, 1, 0), stored through int views of the floats */
typedef union { f32 f; s32 i; } F2I;
typedef struct { s32 x, y, z, w; } IVec4;
typedef struct { u8 pad0[0x10]; IVec4 unk10; u8 pad20[0x10]; IVec4 unk30; } Obj4D0;

void func_003E04D0(Obj4D0 *o, f32 a, f32 b, f32 c, f32 d) {
    F2I ua, ub, uc, ud, one;

    ua.f = a; ub.f = b; uc.f = c; ud.f = d; one.f = 1.0f;
    *(u128 *)&o->unk10 = 0;
    *(u128 *)&o->unk30 = 0;
    o->unk10.x = ua.i;
    o->unk10.y = ub.i;
    o->unk10.z = one.i;
    o->unk30.x = uc.i;
    o->unk30.y = ud.i;
    o->unk30.z = one.i;
}

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Sub3E0;

typedef struct {
    u8 pad0[0x20];
    Sub3E0 *unk20;
    u8 pad24[0xC];
    s32 unk30;
} Obj3E0;

void func_003E0008(Obj3E0 *self);
void func_003E02C8(Obj3E0 *self);

void func_003E0338(Obj3E0 *self) {
    self->unk20->unk1C = self->unk20->unk20;
    self->unk20->unk24 &= ~0x10;
    if (self->unk30 & 2) {
        func_003E02C8(self);
    }
    func_003E0008(self);
}
