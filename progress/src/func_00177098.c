typedef struct NgWidget {
    u8 pad0[0x98];
    s32 state;           /* 0x98 */
    u8 pad9C[0x5A0 - 0x9C];
    s32 x;               /* 0x5A0 */
    s32 y;               /* 0x5A4 */
    s32 pad5A8;
    s32 w;               /* 0x5AC */
    s32 h;               /* 0x5B0 */
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 off;             /* 0x5D4 */
    u8 pad5D8[0x830 - 0x5D8];
    s32 x0;              /* 0x830 */
    s32 y0;              /* 0x834 */
    s32 x1;              /* 0x838 */
    s32 y1;              /* 0x83C */
} NgWidget;

extern s32 D_003315E8[];
NgWidget *func_0016CE98(NgWidget *);
s32 func_0016AFC8(NgWidget *, s32);

void func_00177098(NgWidget *t) {
    NgWidget *p = func_0016CE98(t);

    if (p != NULL && func_0016AFC8(p, D_003315E8[0]) != 0) {
        t->x0 = p->x + p->off;
        t->y0 = p->y + p->off;
        t->x1 = p->x + p->off + p->w;
        t->y1 = p->y + p->off + p->h;
        t->state = 2;
    }
}
