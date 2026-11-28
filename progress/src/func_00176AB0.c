/* Net GUI overlay (segment ovl_netgui_a): the C widget toolkit, set-values hook of this widget class:
 * copies the fields that differ between a and b into w, flags what must be redone, returns nonzero on change.
 * Built by EE-GCC 2.9-991111 -Os -G0 (register saves with sd), not by the game's compiler. */
typedef struct NgWidget176B {
    u8 pad0[0x4D0];
    s32 unk4D0;                       /* 0x4D0 */
    u8 pad4D4[0x910 - 0x4D4];
    s32 unk910;                       /* 0x910: layout dirty */
    s32 unk914;                       /* 0x914: appearance dirty */
    s32 unk918;
    s32 unk91C;
    unsigned long unk920;             /* 0x920: previous value of unk930 (64-bit) */
    s32 unk928;                       /* 0x928 */
    s32 unk92C;                       /* 0x92C */
    unsigned long unk930;             /* 0x930 (64-bit) */
    unsigned long unk938;             /* 0x938 (64-bit) */
    unsigned long unk940;             /* 0x940 (64-bit) */
    s32 unk948;                       /* 0x948 */
    s32 unk94C;
    s32 unk950;
    s32 unk954;
    s32 unk958;
    s32 unk95C;                       /* 0x95C */
} NgWidget176B;

extern s32 (*D_00332DE0)(void);       /* overlay data: the base class's hook */

void func_00176D60(NgWidget176B *);
void func_00176DB0(NgWidget176B *);

s32 func_00176AB0(NgWidget176B *w, NgWidget176B *a, NgWidget176B *b) {
    s32 r;

    w->unk914 = 0;
    w->unk910 = 0;
    r = D_00332DE0();
    if (a->unk930 != b->unk930) {
        w->unk920 = w->unk930;
        w->unk930 = a->unk930;
        func_00176DB0(w);
        if (w->unk920 != w->unk930) {
            func_00176D60(w);
            w->unk910 = 1;
            w->unk92C = 2;
        }
        r = 1;
    }
    if (a->unk938 != b->unk938) {
        w->unk938 = a->unk938;
        w->unk910 = 1;
        r = 1;
    }
    if (a->unk940 != b->unk940) {
        w->unk940 = a->unk940;
        w->unk910 = 1;
        r = 1;
    }
    if (a->unk948 != b->unk948) {
        w->unk948 = a->unk948;
        w->unk914 = 1;
        r = 1;
    }
    if (a->unk94C != b->unk94C) {
        w->unk94C = a->unk94C;
        w->unk914 = 1;
        r = 1;
    }
    if (a->unk950 != b->unk950) {
        w->unk950 = a->unk950;
        w->unk914 = 1;
        r = 1;
    }
    if (a->unk954 != b->unk954) {
        w->unk954 = a->unk954;
        w->unk914 = 1;
        r = 1;
    }
    if (a->unk958 != b->unk958) {
        w->unk958 = a->unk958;
        w->unk914 = 1;
        r = 1;
    }
    if (a->unk95C != b->unk95C) {
        w->unk95C = a->unk95C;
        w->unk914 = 1;
        r = 1;
    }
    if (w->unk910 != 0) {
        func_00176D60(w);
    }
    return r;
}
