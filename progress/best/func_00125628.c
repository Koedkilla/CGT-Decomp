typedef struct SprObj {
    char pad0[0x44];
    s32 a[5];
    s32 b[5];
    s32 c[5];
} SprObj;

typedef struct TextRect {
    f32 y0;
    f32 y1;
    f32 x0;
    f32 x1;
} TextRect;

typedef struct TextObj {
    char pad0[0x2C0];
    s32 mode;
    s32 unk2C4;
    u64 unk2C8;
    char pad2D0[0x50];
    f32 x;
    f32 y;
    char pad328[8];
    TextRect rect;
    TextRect rect2;
    char pad350[0x40];
    u8 *start;
    u8 *cur;
    void (*draw)(struct TextObj *, const char *);
} TextObj;

void func_00125548(TextObj *o)
{
    o->rect.x0 = o->rect.x1 = o->x;
    o->rect.y0 = o->rect.y1 = o->y;
    o->rect2 = o->rect;
}

s32 func_00125588(TextObj *o)
{
    u8 *p;
    u8 c;
    s32 r;
    s32 n;

    p = o->cur;
    c = *p++;
    if (c == 0) {
        return 0;
    }
    r = c;
    if (c & 0x80) {
        if (c < 0xC0) {
            return -1;
        }
        if (c < 0xE0) {
            r = c & 0x1F;
            n = 1;
        } else if (c < 0xF0) {
            r = c & 0xF;
            n = 2;
        } else if (c < 0xF8) {
            r = c & 7;
            n = 3;
        } else {
            return -1;
        }
        do {
            c = *p++;
            if ((c & 0xC0) != 0x80) {
                return -1;
            }
            r = (r << 6) | (c & 0x3F);
        } while (--n);
    }
    o->cur = p;
    return r;
}

s32 func_00125628(TextObj *o)
{
    u8 *start;
    u8 *p;
    u8 c;

    start = o->start;
    p = o->cur;
    if (start == p) {
        return -1;
    }
    do {
        p--;
        c = *p;
        if (!(c & 0x80)) {
            break;
        }
        if (c >= 0xC0 && c < 0xF8) {
            break;
        }
    } while (start != p);
    o->cur = p;
    return 0;
}

void func_00125A60(SprObj *o, s32 x, s32 y, s32 z)
{
    s32 i;

    for (i = 0; i < 5; i++) {
        if (o->a[i] == 0) {
            o->a[i] = x;
            o->b[i] = y;
            o->c[i] = z;
            return;
        }
    }
}
