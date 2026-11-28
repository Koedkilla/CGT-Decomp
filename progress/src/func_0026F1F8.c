typedef struct Obj26F {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0xF4 - 0x20];
    s32 unkF4;
} Obj26F;

typedef struct S26F {
    u8 pad0[0x40];
    u8 unk40[0x30];
    Obj26F *unk70;
    Obj26F *unk74;
    Obj26F *unk78;
    u8 pad7C[0x10C - 0x7C];
    Obj26F *unk10C;
    u8 pad110[0x128 - 0x110];
    Obj26F *unk128;
    Obj26F *unk12C;
    Obj26F *unk130;
    u8 pad134[0x13C - 0x134];
    s32 unk13C[4][6];
    s32 unk19C;
    s32 unk1A0;
    u8 pad1A4[0x1AC - 0x1A4];
    s32 unk1AC;
    s32 unk1B0;
    s32 unk1B4;
} S26F;

void func_00266F20(Obj26F *, s32);

void func_0026F1F8(S26F *self) {
    s32 mask = ~0x8000;
    self->unk128->unk1C |= 0x8000;
    func_00266F20(self->unk128, 1);
    self->unk10C->unkF4 = 0;
    self->unk12C->unk1C &= mask;
    self->unk130->unk1C &= mask;
    self->unk70->unk1C = (self->unk70->unk1C & mask) | 0x8000;
    self->unk74->unk1C = (self->unk74->unk1C & mask) | 0x8000;
    self->unk78->unk1C &= mask;
}
