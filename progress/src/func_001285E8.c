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

/* copies 4 RGBA entries, scaling alpha by n in [-5,5] (n == 0 or out of range: unchanged) */
void func_001285E8(s32 n, Rgba *dst, Rgba *src)
{
    s32 i;
    s32 a;

    for (i = 0; i < 4; i++) {
        dst[i].r = src[i].r;
        dst[i].g = src[i].g;
        dst[i].b = src[i].b;
        if (n < -5 || n > 5 || n == 0) {
            a = src[i].a;
        } else if (n < 0) {
            a = src[i].a + (src[i].a / 8) * n;
            dst[i].a = a;
        } else {
            a = src[i].a + ((src[i].a + 16) / 8) * n;
            if (a > 255) a = 255;
        }
        dst[i].a = a;
    }
}
