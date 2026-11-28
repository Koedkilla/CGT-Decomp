typedef struct Item9C {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
} Item9C;

typedef struct TimeInfoB0 {
    u8 pad0[0xB0];
    f32 unkB0;
} TimeInfoB0;

typedef struct ObjEE80 {
    u8 pad0[0x98];
    s32 unk98;
    Item9C *unk9C[4];
    s32 unkAC;
    s32 unkB0;
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
    f32 unkC4;
    f32 unkC8;
    f32 unkCC;
    s32 unkD0;
} ObjEE80;

extern TimeInfoB0 *D_0055F98C[];
void func_004813B0(s32, s32);

static inline s32 IsMoving(ObjEE80 *o) {
    return o->unkB4 != o->unkBC;
}

void func_0026EE80(ObjEE80 *self) {
    f32 t;
    Item9C *it;

    if (IsMoving(self) == 1) {
        t = self->unkC8 + D_0055F98C[0]->unkB0;
        self->unkC8 = t;
        if (t > 1.0f) {
            self->unkC8 = 1.0f;
            self->unkB4 = self->unkBC;
            self->unkCC = 0.0f;
            it = self->unk9C[self->unk98];
            if (it->unk10 == 3) {
                func_004813B0(it->unkC, 0x20);
            }
        } else {
            self->unkCC = t * t * (3.0f - 2.0f * t);
        }
        if (self->unkD0 == 1) {
            self->unkCC = -self->unkCC;
        }
    }
}
