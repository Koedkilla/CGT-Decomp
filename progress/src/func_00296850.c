/* identical to func_00122E48 (matched), with its names changed by decompdecomp */
typedef struct DateTime {
    u8 unk0;    /* 0x0 */
    u8 second;  /* 0x1 */
    u8 minute;  /* 0x2 */
    u8 hour;    /* 0x3 */
    u8 unk4;    /* 0x4 */
    u8 day;     /* 0x5 */
    u8 month;   /* 0x6 */
    u8 year;    /* 0x7 */
} DateTime;

typedef struct SprObj { char pad0[0x44]; s32 a[5]; s32 b[5]; s32 c[5]; } SprObj;

typedef struct Rgba { u8 r, g, b, a; } Rgba;

extern void *func_0019C8DC(void *, s32, s32);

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

void func_001230E0(void *p)
{
    func_0019C8DC(p, 0, 0x3A0);
}

void func_001285E8(s32 n, Rgba *dst, Rgba *src)
{
    s32 i;
    s32 a;

    for (i = 0; i < 4; i++) {
        dst[i].r = src[i].r;
        dst[i].g = src[i].g;
        dst[i].b = src[i].b;
        if (n < -5 || n > 5 || n == 0) {
            dst[i].a = src[i].a;
        } else if (n < 0) {
            dst[i].a = src[i].a + (src[i].a / 8) * n;
        } else {
            a = src[i].a + ((src[i].a + 16) / 8) * n;
            if (a > 255) a = 255;
            dst[i].a = a;
        }
    }
}

void func_00296850(DateTime *t)
{
    s8 days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    t->day++;
    if ((t->year & 3) == 0) {
        days[1] = 29;
    }
    if (days[t->month - 1] < t->day) {
        t->day = 1;
        if (++t->month == 13) {
            if (t->year == 99) {
                t->year = 0;
            } else {
                t->year++;
            }
            t->month = 1;
        }
    }
}
