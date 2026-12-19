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
void func_00136F38(void) {
    func_001366E8();
    *(s32 *)0xF54F58 = 2;
    func_00159398();
    func_0012D0E0();
}

s32 func_0016CE58(s32);
void func_00136EE0(void) {
    s32 a = *(s32 *)0xF54F9C;
    s32 b;
    s32 c;
    if (a != 0) func_0016CE58(a);
    b = *(s32 *)0xF54FA0;
    if (b != 0) func_0016CE58(b);
    c = *(s32 *)0xF54FA4;
    if (c != 0) func_0016CE58(c);
}

s32 func_00158880(s32);
s32 func_00136E90(void) {
    s32 state = *(s32 *)0xF54FB8;
    *(s32 *)0xF54F58 = 0;
    if (state == 2) {
        return func_00158880(*(s32 *)0xF54FA4);
    }
    if (state == 1) {
        return func_00158880(*(s32 *)0xF54FA0);
    }
    if (state == 0) {
        return func_00158880(*(s32 *)0xF54F9C);
    }
    return 0;
}
