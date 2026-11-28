typedef struct NgText {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x924 - 0x9C];
    char *unk924;
    s32 unk928;
    s32 unk92C;
    s32 unk930;
    u8 pad934[0x9AC - 0x934];
    s32 unk9AC;
    u8 pad9B0[0x9B8 - 0x9B0];
    f32 unk9B8;
} NgText;

typedef struct NgGlyph {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
} NgGlyph;

s32 func_00172A88(s32 ch, NgGlyph *out);
void func_001A8090(char *fmt, ...);
extern char func_0037C9C8[];

s32 func_00174CA8(NgText *w, s32 ch) {
    NgGlyph g;
    s32 adv;

    if (func_00172A88(ch, &g) == -1) {
        func_001A8090(func_0037C9C8 + 0x140);
    }
    if (ch < 0x80) {
        adv = g.unkC + w->unk9AC;
    } else {
        adv = g.unkC;
    }
    return adv * w->unk9B8;
}
