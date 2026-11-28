typedef struct {
    s32 stride; /* 0x0 */
    s32 pad4;
    s32 x0;     /* 0x8 */
    s32 y0;     /* 0xC */
    s32 x1;     /* 0x10 */
    s32 y1;     /* 0x14 */
} ConvRect;

static s32 clamp255(s32 v)
{
    if (v < 0) v = 0;
    if (v > 0xFF) v = 0xFF;
    return v;
}

void func_00168898(u8 *src, u8 *dst, s16 *dither, ConvRect *r)
{
    s32 w = r->x1 - r->x0;
    s32 h = r->y1 - r->y0;
    s32 stride3 = r->stride * 3;
    u8 *row = src + (r->stride * r->y0 + r->x0) * 3;
    u16 *out = (u16 *)(dst + w * h * 2 - 8);
    s32 x, y, k;

    for (y = 0; y < h; y++) {
        u8 *p = row;
        s16 *d = dither + (y & 3) * 16;
        for (x = 0; x < w; x += 4) {
            for (k = 0; k < 4; k++) {
                s32 rr = clamp255(p[k * 3 + 0] + d[k * 4 + 0]);
                s32 gg = clamp255(p[k * 3 + 1] + d[k * 4 + 1]);
                s32 bb = clamp255(p[k * 3 + 2] + d[k * 4 + 2]);
                out[k] = 0x8000 | ((bb >> 3) << 10) | ((gg >> 3) << 5) | (rr >> 3);
            }
            p += 12;
            out -= 4;
        }
        row += stride3;
    }
}
