/* Net GUI overlay (segment ovl_netgui_a), EE-GCC 2.9-991111 -Os -G0 (2.96 assembler).
 * Adds a black particle at (x, y); it flies in from the nearer widget edge. */
typedef struct Particle {
    s16 x;                        /* 0x0: target position */
    s16 y;                        /* 0x2 */
    s16 cx;                       /* 0x4: current position (starts at 0 or the widget size) */
    s16 cy;                       /* 0x6 */
    u8 r;                         /* 0x8: target colour */
    u8 g;                         /* 0x9 */
    u8 b;                         /* 0xA */
    u8 padB;
    u8 cr;                        /* 0xC: current colour */
    u8 cg;                        /* 0xD */
    u8 cb;                        /* 0xE */
    u8 padF;
} Particle;

typedef struct Widget {
    u8 pad0[0x98];
    s32 unk98;                    /* 0x98 */
    u8 pad9C[0x5AC - 0x9C];
    s32 unk5AC;                   /* 0x5AC: width */
    s32 unk5B0;                   /* 0x5B0: height */
    u8 pad5B4[0x91C - 0x5B4];
    Particle *unk91C;             /* 0x91C */
    s32 unk920;                   /* 0x920: reset pending */
    s32 unk924;                   /* 0x924 */
    s32 unk928;                   /* 0x928: count */
    u8 pad92C[0x940 - 0x92C];
    s32 unk940;                   /* 0x940: capacity */
} Widget;

void func_0016AED8(Widget *w);

void func_0016A7C0(Widget *w, s32 x, s32 y) {
    Particle *p;

    if (w->unk920 != 0) {
        w->unk920 = 0;
        w->unk928 = 0;
        func_0016AED8(w);
    }
    if (w->unk940 > w->unk928) {
        p = &w->unk91C[w->unk928++];
        p->x = x;
        p->y = y;
        if (x < (w->unk5AC >> 1))
            p->cx = 0;
        else
            p->cx = w->unk5AC;
        if (y < (w->unk5B0 >> 1))
            p->cy = 0;
        else
            p->cy = w->unk5B0;
        p->r = 0;
        p->g = 0;
        p->b = 0;
        w->unk98 = 2;
        w->unk924 = 2;
    }
}
