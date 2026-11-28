/* Net GUI overlay (segment ovl_netgui_a), EE-GCC 2.9-991111 -O2 -G0: text object. */
typedef struct TextRect {
    f32 y0;
    f32 y1;
    f32 x0;
    f32 x1;
} TextRect;

typedef struct TextTbl {
    u8 pad0[0x58];
    s32 n;                       /* 0x58 */
    s32 off[1];                  /* 0x5C: byte offsets from the table */
} TextTbl;

typedef struct TextObj {
    char pad0[0x2C0];
    s32 mode;                    /* 0x2C0 */
    s32 unk2C4;                  /* 0x2C4 */
    char pad2C8[0x58];
    f32 x;                       /* 0x320 */
    f32 y;                       /* 0x324 */
    char pad328[8];
    TextRect rect;               /* 0x330 */
    TextRect rect2;              /* 0x340 */
    char pad350[0x1C];
    s32 unk36C;                  /* 0x36C */
    s32 unk370;                  /* 0x370 */
    char pad374[0xC];
    TextTbl *tbl;                /* 0x380 */
    char pad384[4];
    s32 unk388;                  /* 0x388 */
    s32 unk38C;                  /* 0x38C */
    u8 *start;                   /* 0x390 */
    u8 *cur;                     /* 0x394 */
    s32 (*draw)(struct TextObj *, void *);  /* 0x398 */
} TextObj;

s32 func_00125290(TextObj *o, s32 a, s32 b);
s32 func_00124428(TextObj *o, s32 d);

void *func_001251C8(TextObj *o, s32 idx) {
    TextTbl *t;

    t = o->tbl;
    if (t == NULL) {
        return NULL;
    }
    if (idx >= t->n) {
        return NULL;
    }
    return (u8 *)t + t->off[idx];
}

s32 func_00125220(TextObj *o, s32 a, s32 b, s32 d) {
    o->unk2C4 = 1;
    o->mode = 0;
    o->unk36C = 1;
    o->unk388 = b;
    o->unk38C = a;
    return func_00124428(o, d);
}

s32 func_00125258(TextObj *o, s32 a, s32 b, u8 *str) {
    o->unk2C4 = 1;
    o->mode = 0;
    o->unk36C = 1;
    o->start = str;
    o->cur = str;
    return func_00125290(o, a, b);
}

void func_00125548(TextObj *o) {
    o->rect.x1 = o->rect.x0 = o->x;
    o->rect.y1 = o->rect.y0 = o->y;
    o->rect2 = o->rect;
}
