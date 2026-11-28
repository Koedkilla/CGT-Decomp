/* Net GUI overlay (segment ovl_netgui_a): widget with a timed transition at 0x89C..0x944. */
typedef struct NgObj177 {
    u8 pad0[0x89C];
    s32 unk89C;         /* transition running */
    s32 unk8A0;
    s32 unk8A4;
    u8 unk8A8[0x98];
    s32 unk940;
    s32 unk944;         /* wanted state */
} NgObj177;

/* Net GUI overlay: widget with a repeat timer (handle 0xC8C, period 0xCC8). */
typedef struct NgObj177D {
    u8 pad0[0xBC8];
    s32 unkBC8;
    u8 padBCC[0xC8C - 0xBCC];
    s32 unkC8C;         /* timer handle */
    u8 padC90[0xCC8 - 0xC90];
    u32 unkCC8;         /* timer period */
    u8 padCCC[0xD00 - 0xCCC];
    s32 unkD00;         /* state */
} NgObj177D;

void *func_0016CE98(void *);
s32 func_0016EF50(void *, long, void *, void *);
void func_0016EFD0(void *, s32);
void func_00190B10(void *);
void func_001714C0(void *list, s32 n);   /* clears n words */
void func_00177BF8();
void func_0017A9E0();

void func_00177458(u8 *self) {
    func_001714C0(self + 0x968, 1);
}

void func_00177AF8(NgObj177 *self) {
    self->unk944 = 1;
    if (self->unk89C == 0) {
        self->unk8A4 = 1;
        func_0016EF50(func_0016CE98(self), 1, self, func_00177BF8);
        self->unk89C = 1;
        self->unk8A0 = 0;
        self->unk940 = self->unk944;
        func_00190B10(self->unk8A8);
    }
}

void func_00177B78(NgObj177 *self) {
    self->unk944 = 0;
    if (self->unk89C == 0) {
        self->unk8A4 = 1;
        func_0016EF50(func_0016CE98(self), 1, self, func_00177BF8);
        self->unk89C = 1;
        self->unk8A0 = 1;
        self->unk940 = self->unk944;
        func_00190B10(self->unk8A8);
    }
}

void func_00177DD0(NgObj177D *self, s32 state) {
    if (self != NULL && self->unkD00 != state) {
        self->unkD00 = state;
        if (state == 1) {
            if (self->unkC8C != 0) {
                func_0016EFD0(func_0016CE98(self), self->unkC8C);
            }
            if (self->unkCC8 != 0) {
                self->unkC8C = func_0016EF50(func_0016CE98(self), self->unkCC8, self, func_0017A9E0);
                self->unkBC8 = 1;
            }
        } else if (self->unkC8C != 0) {
            func_0016EFD0(func_0016CE98(self), self->unkC8C);
            self->unkC8C = 0;
        }
    }
}
