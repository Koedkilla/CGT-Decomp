typedef struct NgW3 {
    u8 pad0[0x4EC];
    s32 cur;
    u8 pad4F0[0x5DC - 0x4F0];
    s32 abe;
} NgW3;

void func_00188EE0(NgW3 *w) {
    long abe = (long)(w->abe & 1) << 6;
    long *d = (long *)((u8 *)w + w->cur * 0x8C0 + 0x920);

    d[0x710 / 8] = (((d[0x710 / 8] & ~0x40) | abe) & ~0x40) | abe;
    d[0x3D0 / 8] = (d[0x3D0 / 8] & ~0x40) | abe;
    d[0x230 / 8] = (d[0x230 / 8] & ~0x40) | abe;
}
