typedef struct NgText {
    u8 pad0[0x9AC];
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

void func_001366E8(void);
void func_00159398(void);
void func_0012D0E0(void);
extern s32 D_00F54F58;
void func_00136F38(void) {
    func_001366E8();
    D_00F54F58 = 2;
    func_00159398();
    func_0012D0E0();
}

extern s32 D_00F54F9C;
extern s32 D_00F54FA0;
extern s32 D_00F54FA4;
s32 func_0016CE58(s32);
void func_00136EE0(void) {
    if (D_00F54F9C != 0) {
        func_0016CE58(D_00F54F9C);
    }
    if (D_00F54FA0 != 0) {
        func_0016CE58(D_00F54FA0);
    }
    if (D_00F54FA4 != 0) {
        func_0016CE58(D_00F54FA4);
    }
}

extern s32 D_00F54FB8;
s32 func_00158880(s32);
s32 func_00136E90(void) {
    s32 state = D_00F54FB8;
    D_00F54F58 = 0;
    if (state == 2) return func_00158880(D_00F54FA4);
    if (state == 1) return func_00158880(D_00F54FA0);
    if (state == 0) return func_00158880(D_00F54F9C);
}
