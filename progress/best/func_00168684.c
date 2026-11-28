typedef struct {
    s32 stride;   /* 0x0: source pixels per row */
    s32 unk4;
    s32 x0;       /* 0x8 */
    s32 y0;       /* 0xC */
    s32 x1;       /* 0x10 */
    s32 y1;       /* 0x14 */
} NgRect;

/* 24-bit RGB -> 16-bit 5:5:5:1 with a 4x4 ordered dither, rotated; hand-written
   EE assembly in the original (MMI pack ops, trapping add/sub, scratchpad saves). */
void func_00168684(u8 *src, u64 *dst, u64 *dither, NgRect *r)
{
    s32 w = r->x1 - r->x0;
    s32 h = r->y1 - r->y0;
    s32 x, y;

    src += (r->stride * r->y0 + r->x0) * 3;
    dst = (u64 *)((u8 *)dst + h * (w - 1) * 2);
    for (y = 0; y < h; y += 4) {
        u64 *d = dst;
        for (x = 0; x < w; x++) {
            *d = dither[x & 3];
            d = (u64 *)((u8 *)d - h * 2);
        }
        src += r->stride * 3 * 4;
        dst++;
    }
}
