/* Net GUI overlay (segment ovl_netgui_a). */
typedef struct NgChildVt { u8 pad0[0x9C]; void (*getOrigin)(void *, s32 *, s32 *); } NgChildVt;
typedef struct NgChild { u8 pad0[0x4C]; NgChildVt *vt; } NgChild;
typedef struct NgWidget {
    u8 pad0[0x50];
    NgChild *child;
    u8 pad54[0x5A0 - 0x54];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 unk5D4;
    u8 pad5D8[0x878 - 0x5D8];
    s32 unk878;
    s32 unk87C;
    s32 unk880;
    s32 unk884;
    s32 unk888;
} NgWidget;

void func_00174F10(NgWidget *self, s32 *x, s32 *y) {
    NgChild *c = self->child;
    if (c != NULL && c->vt->getOrigin != NULL) {
        c->vt->getOrigin(c, x, y);
    } else {
        *x = *y = 0;
    }
    *x += self->unk5A0 + self->unk5D4 + self->unk880 + self->unk878;
    *y += self->unk5A4 + self->unk5D4 + self->unk888 + self->unk87C;
}

extern s32 D_00333794;
s32 func_0016B170(s32 parent, s32 a, s32 b, s32 c, s32 d);
s32 func_0016C918(s32 obj, s32 msg, void *cb, long arg);
s32 func_00177AF8();
s32 func_00177B78();

s32 func_001773A0(s32 a, s32 b, s32 c, s32 d) {
    s32 w = func_0016B170(D_00333794, a, b, c, d);
    func_0016C918(w, 6, func_00177AF8, 0);
    func_0016C918(w, 7, func_00177B78, 0);
    return w;
}

/* 0x38-byte hook table set by func_001728B8. */
typedef struct NgHooks {
    f32 (*getScale)(void);
    void (*onSet)(void);
    u8 pad8[0x30];
} NgHooks;

extern NgHooks D_00F76E18;
extern u8 D_0037C9C8[];
s32 func_001937D0(f32);
void func_001A8090(void *, s32);

f32 func_00172960(void) {
    f32 scale;

    if (D_00F76E18.getScale != NULL) {
        scale = D_00F76E18.getScale();
        func_001A8090(D_0037C9C8, func_001937D0(scale));
        return scale;
    }
    return 1.0f;
}

void func_001728B8(NgHooks *hooks) {
    D_00F76E18 = *hooks;
    if (D_00F76E18.onSet != NULL) {
        D_00F76E18.onSet();
    }
}
