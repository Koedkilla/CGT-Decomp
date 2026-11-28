typedef struct Obj26C420 {
    u8 pad0[0x1C];
    s32 flags;       /* 0x1C */
    u8 pad20[0x2C - 0x20];
    f32 f2C;         /* 0x2C */
    u8 pad30[0x40 - 0x30];
    u8 sub40[0x18];  /* 0x40 */
    s32 h58;         /* 0x58 */
    f32 f5C;         /* 0x5C */
    f32 f60;         /* 0x60 */
    f32 f64;         /* 0x64 */
    s32 i68;         /* 0x68 */
    s32 i6C;         /* 0x6C */
} Obj26C420;

s32 func_003C1AB0(void *p, u32 hash, s32 c);

s32 func_0026C420(Obj26C420 *self, s32 msg)
{
    if (msg == 0x1E) {
        self->h58 = func_003C1AB0(self->sub40, 0x9B9E0237, 0);
        self->f64 = self->f2C;
        self->flags &= ~0x8000;
        self->f5C = self->f2C;
        return 1;
    }
    if (msg == 0x1D) {
        self->i68 = 0;
        self->f5C = self->f64;
        self->flags &= ~0x8000;
        self->i6C = 0;
        return 1;
    }
    return 0;
}
