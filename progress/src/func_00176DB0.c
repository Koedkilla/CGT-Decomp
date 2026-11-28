/* Net GUI overlay, scroll widget: clamp the scroll position into [min, max]. */
typedef struct NgScroll {
    u8 pad0[0x930];
    long pos;   /* 0x930 */
    long max;   /* 0x938 */
    long min;   /* 0x940 */
} NgScroll;

void func_00176DB0(NgScroll *w) {
    if (w->max < w->pos) {
        w->pos = w->max;
    } else if (w->pos < w->min) {
        w->pos = w->min;
    }
}
