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

s32 func_003C1A50(void *, u32);
void func_00266F20(Obj26F *, s32);

s32 func_0026EF70(S26F *self, s32 msg) {
    switch (msg) {
    case 0x1E:
        self->unk1AC = func_003C1A50(self->unk40, 0xA4FF721B);
        self->unk1B0 = func_003C1A50(self->unk40, 0xDFA4FE47);
        self->unk1B4 = func_003C1A50(self->unk40, 0x54D1E9A8);
        return 1;
    }
    return 0;
}

void func_0026F088(S26F *self) {
    self->unk1A0++;
    if (self->unk1A0 >= 6) {
        self->unk1A0 = 0;
    }
    while (self->unk13C[self->unk19C][self->unk1A0] == -1) {
        func_0026F088(self);
    }
}

void func_0026F140(S26F *self) {
    self->unk1A0--;
    if (self->unk1A0 < 0) {
        self->unk1A0 = 5;
    }
    while (self->unk13C[self->unk19C][self->unk1A0] == -1) {
        func_0026F140(self);
    }
}

void func_0026F1F8(S26F *self) {
    self->unk128->unk1C |= 0x8000;
    func_00266F20(self->unk128, 1);
    self->unk10C->unkF4 = 0;
    self->unk12C->unk1C &= ~0x8000;
    self->unk130->unk1C &= ~0x8000;
    self->unk70->unk1C = (self->unk70->unk1C & ~0x8000) | 0x8000;
    self->unk74->unk1C = (self->unk74->unk1C & ~0x8000) | 0x8000;
    self->unk78->unk1C &= ~0x8000;
}
