typedef struct NgMsg { s32 x0, x4, x8, xC; s32 x10; s32 x14, x18, x1C; s32 x20; } NgMsg;
typedef struct NgCtx { char pad0[0xFD4]; s32 xFD4, xFD8, xFDC; s32 xFE0; s32 xFE4; } NgCtx;
NgMsg *func_00171F18(NgCtx *c, s32 type);
void func_001719D0(NgCtx *c, s32 arg) {
    NgMsg *m = func_00171F18(c, 0xF);
    if (m != NULL) {
        m->x20 = arg;
        m->x10 = 1;
        m->x14 = c->xFD4;
        m->x18 = c->xFD8;
        m->x1C = c->xFDC;
    }
}

extern s32 D_00F54410;
s32 func_0013C2C0(s32);
void func_0012BC98(void) {
    D_00F54410 = func_0013C2C0(0x12C);
}

extern s32 func_00324FC0[];
extern s32 func_00325060[];
extern char func_00378930[];
void func_0012BBC8(s32 arg0);
s32 func_0015B408(char *, s32);
s32 func_0013C418(s32);
void func_001350C8(s32, s32, s32, s32, void (*)(s32), s32);

s32 func_0012BBF8(void) {
    s32 r = func_0015B408(func_00378930 + 8, -1);
    if ((r == 1 && !(func_00324FC0[0x20] & 1)) || (r == 2 && !(func_00324FC0[0x20] & 2))) {
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x48), func_0012BBC8, func_00325060[9]);
        func_00325060[4] = 1;
        return 1;
    }
    return 0;
}

void func_0013E370(s32, s32);
void func_0012BBC8(s32 arg0) {
    if (arg0 < 3 && arg0 >= 0) {
        func_00325060[4] = 0;
        func_0013E370(3, 0);
    }
}
