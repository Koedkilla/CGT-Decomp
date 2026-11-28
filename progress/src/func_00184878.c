typedef void (*ObjFn)(void *);
typedef struct NgPane { u8 pad0[0x5A0]; s32 unk5A0; s32 unk5A4; u8 pad5A8[0x944 - 0x5A8]; s32 unk944; s32 unk948; s32 unk94C; u8 unk950[0x974 - 0x950]; s32 unk974; s32 unk978; u8 pad97C[0x988 - 0x97C]; s32 unk988; s32 unk98C; u8 pad990[0xA10 - 0x990]; s32 unkA10[4]; } NgPane;

extern s32 func_00335770[];
void *func_0016B170(s32, s32, s32, s32, s32);

void func_00183EB0(NgPane *self, s32 *x, s32 *y, s32 *sx, s32 *sy, s32 *w, s32 *h) {
    if (self->unk944 != 0) {
        *x = 0; *y = 0; *w = self->unk988;
        *sx = -self->unk5A0 + self->unk974;
        *sy = -self->unk5A4 + self->unk978;
        *h = self->unk98C;
    } else {
        *x = -self->unk5A0 + self->unk974;
        *y = -self->unk5A4 + self->unk978;
        *w = self->unk98C; *sx = 0; *sy = 0; *h = self->unk988;
    }
}

void *func_00184298(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(func_00335770[0], a, b, c, d);
}

void func_001842F0(u8 *a) {
    if (*(s32 *)(a + 0x538) != 0) {
        (*(ObjFn *)(*(u8 **)(a + 0x4C) + 0x110))(a);
    } else {
        *(long *)(a + 0x930) = *(long *)(a + 0x940);
        *(long *)(a + 0x938) = *(long *)(a + 0x948);
    }
}

void func_00184878(u8 *a) {
    s32 n = *(s32 *)(a + 0x1260);
    s32 ofs = *(s32 *)(a + 0x5D4);
    s32 x = *(s32 *)(a + 0x5A0) + ofs;
    s32 y = *(s32 *)(a + 0x5A4) + ofs;
    s32 r, b;
    *(s32 *)(a + 0xB8) = x - n * 3 / 4;
    *(s32 *)(a + 0xBC) = y - n * 3 / 4;
    r = x + *(s32 *)(a + 0x5AC);
    b = y + *(s32 *)(a + 0x5B0);
    *(s32 *)(a + 0xC0) = r + n * 6 / 4;
    *(s32 *)(a + 0xC4) = b + n * 6 / 4;
}
