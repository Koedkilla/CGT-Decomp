extern u8 func_00332C90[];
typedef struct NgObj918 NgObj918;
typedef struct { u8 pad0[0x128]; void (*unk128)(NgObj918 *, s32); } NgClass918;
struct NgObj918 {
    u8 pad0[0x4C];
    NgClass918 *unk4C;
    u8 pad50[0x4D0 - 0x50];
    s32 unk4D0;
    u8 pad4D4[0x910 - 0x4D4];
    s32 unk910;
    s32 unk914;
    s32 unk918;
    u8 unk91C[0x924 - 0x91C];
    s32 unk924;
    s32 unk928;
};
typedef s32 (*NgFn3_918)(NgObj918 *, NgObj918 *, NgObj918 *);
void func_0016D048(NgObj918 *);
s32 func_00190A50(s32);
void func_001714C0(void *, s32, s32, s32);

s32 func_0017BDA0(NgObj918 *self, NgObj918 *a, NgObj918 *b) {
    s32 ret = (*(NgFn3_918 *)(func_00332C90 + 0x150))(self, a, b);
    if (a->unk918 != b->unk918) {
        if (self->unk4C->unk128 != NULL) {
            self->unk4C->unk128(self, a->unk918);
        } else {
            self->unk918 = a->unk918;
        }
        func_0016D048(self);
        ret = 1;
    }
    return ret;
}

void func_0017BCE8(NgObj918 *self) {
    if (self->unk924 != 0) {
        self->unk910 = func_00190A50(self->unk924);
    } else {
        self->unk910 = 0;
    }
    self->unk924 = 0;
    if (self->unk928 != 0) {
        self->unk914 = func_00190A50(self->unk928);
    } else {
        self->unk914 = 0;
    }
    self->unk4D0 = 0;
    self->unk928 = 0;
}

void func_0017BCC0(NgObj918 *self, s32 unused, s32 a, s32 b) {
    func_001714C0(self->unk91C, 2, a, b);
}

void func_0017BC68(NgObj918 *self, s32 val) {
    if (self->unk918 != val) {
        if (self->unk4C->unk128 != NULL) {
            self->unk4C->unk128(self, val);
        }
    }
}
