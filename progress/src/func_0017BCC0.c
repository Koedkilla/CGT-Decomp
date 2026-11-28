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
s32 func_00190A50(s32);
void func_001714C0(void *, s32);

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
    self->unk928 = 0;
    self->unk4D0 = 0;
}

void func_0017BCC0(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0x91C, 2);
}
