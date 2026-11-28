typedef struct NgPane {
    u8 pad0[0x5A0];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[0x944 - 0x5A8];
    s32 unk944;
    s32 unk948;
    s32 unk94C;
    u8 unk950[0x974 - 0x950];
    s32 unk974;
    s32 unk978;
    u8 pad97C[0x988 - 0x97C];
    s32 unk988;
    s32 unk98C;
    u8 pad990[0xA10 - 0x990];
    s32 unkA10[4];
} NgPane;

extern s32 D_003355B4[];
void *func_0016B170(s32, s32, s32, s32, s32);
s32 func_00190B30(void *);
void func_001831B8(NgPane *, s32);

void *func_00183178(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(D_003355B4[0], a, b, c, d);
}

void ovl_netgui_a_func_00183E60(NgPane *self) {
    if (func_00190B30(self->unk950)) {
        self->unk94C = 0;
        func_001831B8(self, self->unk948);
    } else {
        self->unk94C = 0;
        func_001831B8(self, self->unk948);
    }
}

void func_00183EB0(NgPane *self, s32 *x, s32 *y, s32 *sx, s32 *sy, s32 *w, s32 *h) {
    if (self->unk944 != 0) {
        *x = 0;
        *y = 0;
        *w = self->unk988;
        *sx = self->unk974 - self->unk5A0;
        *sy = self->unk978 - self->unk5A4;
        *h = self->unk98C;
    } else {
        *x = self->unk974 - self->unk5A0;
        *y = self->unk978 - self->unk5A4;
        *w = self->unk98C;
        *sx = 0;
        *sy = 0;
        *h = self->unk988;
    }
}

void func_00184198(NgPane *self, s32 *a, s32 *b, s32 val) {
    u32 i;

    if (self->unk944 != 0) {
        for (i = 0; i < 4; i++) {
            *a++ = val;
            *b++ = self->unkA10[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            *b++ = val;
            *a++ = self->unkA10[i];
        }
    }
}
