typedef struct NgWidget {
    u8 pad0[0x5A0];
    s32 x;                      /* 0x5A0 */
    s32 y;                      /* 0x5A4 */
    s32 unk5A8;                 /* 0x5A8 */
    s32 w;                      /* 0x5AC */
    s32 h;                      /* 0x5B0 */
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 off;                    /* 0x5D4 */
} NgWidget;

void func_00170A20(NgWidget *w, s32 *x, s32 *y, s32 *wd, s32 *ht)
{
    *x = w->x + w->off;
    *y = w->y + w->off;
    *wd = w->w;
    *ht = w->h;
}
