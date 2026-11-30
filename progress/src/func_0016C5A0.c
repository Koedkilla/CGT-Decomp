typedef struct NgObj NgObj;
typedef struct NgClass {
    u8 pad0[0x74];
    void (*unk74)(NgObj *);
    u8 pad78[0x80 - 0x78];
    void (*unk80)(NgObj *);
    u8 pad84[0x10C - 0x84];
    void (*unk10C)(NgObj *);
    u8 pad110[0x118 - 0x110];
    void (*unk118)(NgObj *);
} NgClass;
struct NgObj {
    u8 pad0[0x4C];
    NgClass *unk4C;
    u8 pad50[0x98 - 0x50];
    s32 unk98;
    u8 pad9C[0xAC - 0x9C];
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x538 - 0xB8];
    s32 unk538;
};

void func_0016B478(NgObj *self, s32 n);
void func_0016C7C0(NgObj *self);

void func_0016C638(NgObj *self) {
    void (*fn)(NgObj *);

    if (self->unkAC != 0) {
        if (self->unkB4 == 1) {
            if (self->unkB0 == 0) {
                self->unkB0 = 1;
                return;
            }
            func_0016B478(self, 0);
        }
        return;
    }
    fn = self->unk4C->unk118;
    if (fn != NULL && self->unk538 != 0) {
        fn(self);
    }
    if (self->unk4C->unk10C != NULL) {
        self->unk4C->unk10C(self);
    }
    func_0016C7C0(self);
    if (self->unk4C->unk74 != NULL) {
        self->unk4C->unk74(self);
    }
}

extern f32 D_00F66E10[];

f32 func_0016C5A0(s32 angle) {
    s32 neg;
    s32 r;
    f32 f;

    neg = (u32)angle >> 31;
    r = (neg ? -angle : angle) % 0x10000;
    if (r > 0x7FFF) {
        neg = !neg;
        r -= 0x8000;
    }
    if (r >= 0x4000) {
        r = 0x8000 - r;
    }
    f = D_00F66E10[r];
    if (neg) {
        f = -f;
    }
    return f;
}
