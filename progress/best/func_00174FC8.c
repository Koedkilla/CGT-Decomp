typedef struct NgText { u8 pad0[0x9AC]; s32 unk9AC; u8 pad9B0[0x9B8 - 0x9B0]; f32 unk9B8; } NgText;
typedef struct NgGlyph { u8 pad0[0xC]; s16 unkC; s16 unkE; } NgGlyph;
s32 func_00172A88(s32 ch, NgGlyph *out);
void func_001A8090(char *fmt, ...);
extern char func_0037C9C8[];

s32 func_00174CA8(NgText *w, s32 ch) {
    NgGlyph g;
    s32 adv;

    if (func_00172A88(ch, &g) == -1)
        func_001A8090(func_0037C9C8 + 0x140);
    if (ch < 0x80)
        adv = g.unkC + w->unk9AC;
    else
        adv = g.unkC;
    return adv * w->unk9B8;
}

typedef struct NgClass {
    u8 pad0[0x9C];
    void (*getOrigin)(void *, s32 *, s32 *);
    u8 padA0[0x124 - 0xA0];
    void (*draw)(s32, s32, s32, s32 *);
} NgClass;

typedef struct NgWidget {
    u8 pad0[0x4C];
    NgClass *cls;
    void *child;
    u8 pad54[0x5A0 - 0x54];
    s32 unk5A0;
    s32 unk5A4;
    s32 unk5A8;
    s32 unk5AC;
    s32 unk5B0;
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 unk5D4;
    u8 pad5D8[0x810 - 0x5D8];
    s32 unk810;
    s32 unk814;
    s32 unk818[4];
    s32 unk828;
    s32 unk82C;
    u8 pad830[0x878 - 0x830];
    s32 unk878;
    s32 unk87C;
    s32 unk880;
    s32 unk884;
    s32 unk888;
    s32 unk88C;
} NgWidget;

void func_00174FC8(NgWidget *self, s32 arg) {
    self->cls->draw(arg, self->unk810 + self->unk5A0 + self->unk5D4 + self->unk878 + self->unk880,
                    self->unk814 + self->unk5A4 + self->unk5D4 + self->unk87C + self->unk888, self->unk818);
}

void func_00175038(NgWidget *self) {
    self->unk828 = self->unk810 + self->unk5A0 + self->unk5D4 + self->unk878 + self->unk880;
    self->unk82C = self->unk814 + self->unk5A4 + self->unk5D4 + self->unk87C + self->unk888;
}

void func_00175188(NgWidget *self, s32 *x, s32 *y, s32 *w, s32 *h) {
    *x = self->unk5A0 + self->unk5D4 + self->unk878 + self->unk880;
    *y = self->unk5A4 + self->unk5D4 + self->unk87C + self->unk888;
    *w = self->unk5AC - self->unk878 * 2 - self->unk880 - self->unk884;
    if (*w < 0)
        *w = 0;
    *h = self->unk5B0 - self->unk87C * 2 - self->unk888 - self->unk88C;
    if (*h < 0)
        *h = 0;
}
