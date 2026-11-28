typedef struct {
    u8 pad0[0x4EC];
    s32 unk4EC;
    u8 pad4F0[0x128];
    s32 unk618;
} NgObj17E;

/* Net GUI overlay: copy the widget's four vertex colours into the current
 * buffer, the alpha scaled by the widget's opacity (+0x618).
 * (C worked out by claude-opus-5-5-max-1.) */
void func_0017E720(NgObj17E *self) {
    u8 *dst;
    u8 *src;
    s32 i;

    dst = (u8 *)self + self->unk4EC * 0x170 + 0xBA0;
    for (i = 0, src = (u8 *)self; i < 4; i++) {
        u8 *e = dst + i * 0x30;

        e[0x90] = src[0x5C0];
        e[0x91] = src[0x5C1];
        e[0x92] = src[0x5C2];
        e[0x93] = self->unk618 * src[0x5C3] / 255;
        src += 4;
    }
}
