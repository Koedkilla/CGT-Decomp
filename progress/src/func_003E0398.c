typedef unsigned int u128 __attribute__((mode(TI)));

extern s32 D_0065F35C[];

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
void func_003E0100(Obj3E0 *self);
void func_003E02C8(Obj3E0 *self);
void func_003DF730(Sub3E0 *p);

void func_003E0338(Obj3E0 *self) {
    self->unk20->unk1C = self->unk20->unk20;
    self->unk20->unk24 &= ~0x10;
    if (self->unk30 & 2) {
        func_003E02C8(self);
    }
    func_003E0008(self);
}

void func_003E0398(Obj3E0 *self) {
    if (self->unk20->unk24 & 0x10) {
        func_003E0008(self);
    } else if (self->unk30 & 4) {
        func_003DF730(self->unk20);
    } else {
        func_003E0100(self);
        if (self->unk30 & 2) {
            func_003E02C8(self);
        }
        func_003DF730(self->unk20);
        func_003E0008(self);
    }
}

void func_003E0428(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 != 0) {
        D_0065F35C[0] = 0;
    }
}

typedef struct {
    f32 x, y, z, w;
} Vec4f;

typedef struct {
    u8 pad0[0x10];
    Vec4f unk10;
    u8 pad20[0x10];
    Vec4f unk30;
} Obj4D0;

void func_003E04D0(Obj4D0 *o, f32 a, f32 b, f32 c, f32 d) {
    *(u128 *)&o->unk10 = 0;
    *(u128 *)&o->unk30 = 0;
    o->unk10.x = a;
    o->unk10.y = b;
    o->unk10.z = 1.0f;
    o->unk30.x = c;
    o->unk30.y = d;
    o->unk30.z = 1.0f;
}
