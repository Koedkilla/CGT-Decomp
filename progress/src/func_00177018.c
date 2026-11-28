/* identical to func_00170B90 (matched), with its names changed by decompdecomp */
typedef struct NgWidget NgWidget;

typedef struct NgWidgetVt {
    u8 pad0[0x124];
    void (*unk124)(void *, s32, s32, s32 *);            /* 0x124 */
} NgWidgetVt;

struct NgWidget {
    u8 pad0[0x4C];
    NgWidgetVt *vt;             /* 0x4C */
    u8 pad50[0x5A0 - 0x50];
    s32 x;                      /* 0x5A0 */
    s32 y;                      /* 0x5A4 */
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 off;                    /* 0x5D4 */
    u8 pad5D8[0x810 - 0x5D8];
    s32 tx;                     /* 0x810 */
    s32 ty;                     /* 0x814 */
    s32 r[4];                   /* 0x818 */
};

void func_00177018(NgWidget *w, void *dst)
{
    w->vt->unk124(dst, w->tx + w->x + w->off, w->ty + w->y + w->off, w->r);
}
