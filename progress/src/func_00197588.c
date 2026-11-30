extern u32 *D_00F7D3C0;
extern u32 *D_00F7D3C4;
extern u32 D_00F7D3C8;
void func_00197B90(u32 *hdr, s32 words, s32 used);

s32 func_00197588(u32 *base, u32 size) {
    u32 pad;

    pad = 4 - ((u32)base & 3);
    if (pad != 0) {
        D_00F7D3C0 = (u32 *)((u8 *)base - pad);
        size -= pad;
    }
    D_00F7D3C0 = base;
    D_00F7D3C8 = size >> 2;
    D_00F7D3C4 = D_00F7D3C0 + D_00F7D3C8;
    func_00197B90(D_00F7D3C0, D_00F7D3C8 - 1, 0);
    return 0;
}
