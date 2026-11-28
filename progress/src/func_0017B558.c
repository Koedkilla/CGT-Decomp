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

/* Move the cursor back by n characters (UTF-8 continuation bytes ride along),
 * selecting or deselecting what it passes; returns the number of bytes passed. */
s32 func_0017B558(NgList *w, s32 select, s32 n) {
    NgItem *p = &w->items[w->cur];
    s32 moved = 0;
    s32 sel = 0;

    if (w->unkD04 != 0) {
        sel = select;
    }
    while (--n != -1 && w->cur != 0) {
        do {
            s32 f;
            s32 v;

            p--;
            moved++;
            w->cur--;
            f = p->flags & 0xAF;
            if (sel == 0) {
                v = f;
            } else {
                v = f | 0x50;
            }
            p->flags = v;
        } while (p->code - 0x81 < 0x3F && w->cur != 0);
    }
    return moved;
}
