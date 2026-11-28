/* Net GUI overlay (segment ovl_netgui_a): the C widget toolkit.
 * Built by EE-GCC 2.9-991111 -Os -G0 (register saves with sd), not by the game's compiler. */
typedef struct NgClass174 NgClass174;
typedef struct NgWidget174 NgWidget174;

struct NgClass174 {
    u8 pad0[0x128];
    void (*fn128)(NgWidget174 *);     /* 0x128 */
};

struct NgWidget174 {
    u8 pad0[0x4C];
    NgClass174 *klass;                /* 0x4C */
    u8 pad50[0x48];
    s32 unk98;                        /* 0x98 */
    u8 pad9C[0x888];
    s32 unk924;                       /* 0x924 */
    s32 unk928;                       /* 0x928 */
    s32 unk92C;
    f32 unk930;
    s32 unk934;                       /* 0x934 */
    s32 unk938;                       /* 0x938 */
    u8 pad93C[0x40];
    s32 unk97C;                       /* 0x97C */
    s32 unk980;
    s32 unk984;                       /* 0x984 */
    s32 unk988;                       /* 0x988 */
};

extern s32 D_003323E8;                /* overlay data: this widget's class */
extern void (*D_00332D98)(void);      /* overlay data: hook */

void *func_0016B170(s32, s32, s32, s32, s32);
void func_00174898(NgWidget174 *);
s32 func_00190A50(s32);
s32 func_00172B88(void);
void func_00172BC0(s32 *);
void func_001743F0(NgWidget174 *);

/* create this widget (class at 0x3323E8) */
void *func_00174278(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(D_003323E8, a, b, c, d);
}

s32 func_001742B8(NgWidget174 *w) {
    if (w->unk98 != 0) {
        D_00332D98();
        func_00174898(w);
    }
    return w->unk97C;
}

void func_00174300(NgWidget174 *w) {
    w->klass->fn128(w);
}

void func_00174380(NgWidget174 *w) {
    if (w->unk984 != 0) {
        w->unk924 = func_00190A50(w->unk984);
    } else {
        w->unk924 = 0;
    }
    w->unk984 = 0;
    w->unk934 = func_00172B88();
    func_00172BC0(&w->unk938);
    if (w->unk988 != 0) {
        w->unk928 = func_00190A50(w->unk988);
    } else {
        w->unk928 = 0;
    }
    w->unk988 = 0;
    func_001743F0(w);
}
