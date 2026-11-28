/* Net GUI overlay (segment ovl_netgui_a), EE-GCC 2.9-991111 -Os -G0 (2.96 assembler).
 * Scatters every particle to a random spot inside the widget. */
typedef struct Particle {
    s16 x;                        /* 0x0: target position */
    s16 y;                        /* 0x2 */
    s16 cx;                       /* 0x4: current position */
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
    u8 pad0[0x5AC];
    s32 unk5AC;                   /* 0x5AC: width */
    s32 unk5B0;                   /* 0x5B0: height */
    u8 pad5B4[0x91C - 0x5B4];
    Particle *unk91C;             /* 0x91C */
    s32 unk920;                   /* 0x920 */
    s32 unk924;                   /* 0x924 */
    s32 unk928;                   /* 0x928: count */
} Widget;

s32 func_0019FC30(void *state);   /* random number from a generator state */
extern u8 D_00330FB0[];           /* the generator state */

void func_0016A6E8(Widget *w) {
    s32 i;
    Particle *p;

    w->unk920 = 1;
    p = w->unk91C;
    for (i = 0; i < w->unk928; i++) {
        p->x = func_0019FC30(D_00330FB0) % w->unk5AC;
        p->y = func_0019FC30(D_00330FB0) % w->unk5B0;
        p->r = p->g = p->b = 0;
        p++;
    }
    w->unk924 = 2;
}
