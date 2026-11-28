typedef struct NgWidget {
    u8 pad0[0x5A0];
    s32 x;                      /* 0x5A0 */
    s32 y;                      /* 0x5A4 */
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 off;                    /* 0x5D4 */
    u8 pad5D8[0x810 - 0x5D8];
    s32 tx;                     /* 0x810 */
    s32 ty;                     /* 0x814 */
    s32 r[4];                   /* 0x818 */
    s32 sx;                     /* 0x828 */
    s32 sy;                     /* 0x82C */
} NgWidget;

void func_00170920(NgWidget *w)
{
    w->sx = w->tx + w->x + w->off;
    w->sy = w->ty + w->y + w->off;
}
