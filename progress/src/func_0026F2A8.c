typedef struct Obj26F {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x98 - 0x20];
    s32 unk98;
    u8 pad9C[0xF4 - 0x9C];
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
    s32 unk110[4];
    s32 unk120;
    u8 pad124[0x128 - 0x124];
    Obj26F *unk128;
    Obj26F *unk12C;
    Obj26F *unk130;
    s32 unk134;
    u8 pad138[0x13C - 0x138];
    s32 unk13C[4][6];
    s32 unk19C;
    s32 unk1A0;
    u8 pad1A4[0x1AC - 0x1A4];
    s32 unk1AC;
    s32 unk1B0;
    s32 unk1B4;
} S26F;

void func_00266F20(Obj26F *, s32);
void func_00266DA8(Obj26F *, s32, s32);
void func_0026FBD8(Obj26F *, s32);
void func_0026FDB0(Obj26F *, s32);
void func_0026F390(S26F *);
void func_00267C70(S26F *);

void func_0026F2A8(S26F *self, s32 arg1) {
    s32 mode;

    self->unk10C->unk98 = self->unk120;
    mode = self->unk134;
    if (mode == 0) {
        func_00266F20(self->unk128, arg1);
    } else if (mode == 1) {
        func_00266DA8(self->unk128, self->unk110[self->unk120], arg1);
        if (arg1 == 1) {
            func_0026F390(self);
        }
    } else if (mode == 2) {
        func_0026FBD8(self->unk12C, self->unk110[self->unk120]);
        func_0026FDB0(self->unk130, self->unk110[self->unk120]);
        func_0026F390(self);
        func_00267C70(self);
    }
}
