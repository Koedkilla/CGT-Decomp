typedef struct NgItem {
    u32 code;               /* 0x00: one byte of UTF-8 text */
    s32 flags;              /* 0x04 */
    u8 pad8[0x8];
    s32 width;              /* 0x10 */
    u8 pad14[0x8];
    s32 x;                  /* 0x1C */
    s32 unk20;              /* 0x20 */
} NgItem;                   /* 0x24 */

typedef struct NgList {
    u8 pad0[0x98];
    s32 state;              /* 0x98 */
    u8 pad9C[0xB80 - 0x9C];
    NgItem *items;          /* 0xB80 */
    u8 padB84[0x8];
    s32 cur;                /* 0xB8C */
    s32 unkB90;
    s32 unkB94;
    s32 unkB98;
    s32 unkB9C;
    s32 unkBA0;
    u8 padBA4[0xBF0 - 0xBA4];
    s32 count;              /* 0xBF0 */
    u8 padBF4[0xD04 - 0xBF4];
    s32 unkD04;
    s32 unkD08;
    s32 unkD0C;
    s32 unkD10;
} NgList;

void func_0017A8F0(NgItem *dst, NgItem *src, s32 size, s32 n);

/* Delete the selected run of items (flags & 0x50): close the gap, fix the
 * cursor and the count. Returns 1 if something was deleted. */
s32 func_0017B3C8(NgList *w) {
    s32 found = 0;
    s32 ret = 0;
    s32 start = 0;
    s32 i;

    for (i = 0; i < w->count; i++) {
        if (found) {
            if (!(w->items[i].flags & 0x50)) {
                if (w->cur >= start && w->cur < i) {
                    w->cur = start;
                } else if (w->cur >= i) {
                    w->cur -= i - start;
                }
                func_0017A8F0(&w->items[start], &w->items[i], 0x24, w->count - i);
                w->count -= i - start;
                w->unkD0C = 0;
                return 1;
            }
        } else if (w->items[i].flags & 0x50) {
            start = i;
            found = 1;
        }
    }
    if (found && i == w->count) {
        if (w->cur >= start && w->cur < i) {
            w->cur = start;
        } else if (w->cur >= i) {
            w->cur = start;
        }
        func_0017A8F0(&w->items[start], &w->items[i], 0x24, w->count - i);
        ret = 1;
        w->count -= i - start;
    }
    w->unkD0C = 0;
    return ret;
}
