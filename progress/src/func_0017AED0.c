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

/* Lay the text out: x position of every character, total width. */
void func_0017AED0(NgList *w) {
    NgItem *p = w->items;
    s32 len = 0;
    s32 x;
    s32 i;

    w->unkB98 = 0;
    w->unkBA0 = 0;
    w->unkB9C = 0;
    if (w->count == 0) {
        return;
    }
    x = 0;
    for (i = 0; i < w->count; i += len) {
        u32 code = p->code;
        s32 width = p->width;

        if (code < 0x80) {
            len = 1;
        } else if (code < 0xE0) {
            len = 2;
        } else if (code < 0xF0) {
            len = 3;
        } else if (code <= 0xF7) {
            len = 4;
        }
        p->x = x;
        p->unk20 = 0;
        x += width;
        w->unkB98 += width;
        p += len;
    }
}
