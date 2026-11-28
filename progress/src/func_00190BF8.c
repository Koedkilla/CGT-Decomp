typedef struct { long cur; long end; long step; long ratio; } Ramp;

long func_00191ED8(long a, long b); /* overlay libgcc __muldi3 */

void func_00190BF8(Ramp *self, u8 *dst, u8 *a, u8 *b) {
    dst[0] = a[0] + (u8)(func_00191ED8(b[0] - a[0], self->ratio) >> 16);
    dst[1] = a[1] + (u8)(func_00191ED8(b[1] - a[1], self->ratio) >> 16);
    dst[2] = a[2] + (u8)(func_00191ED8(b[2] - a[2], self->ratio) >> 16);
    dst[3] = a[3] + (u8)(func_00191ED8(b[3] - a[3], self->ratio) >> 16);
}
