
void func_002C7AD8(void *dst, void *src, u32 length) {
    if (length != 0) {
        u8 *out = dst;
        u8 *in = src;
        u32 count = 0;
        do {
            u16 half;
            count += 4;
            out[0] = in[0];
            out[1] = (u8)(*(u32 *)in >> 8);
            half = *(volatile u16 *)(in + 2);
            out[2] = half;
            out[3] = in[3];
            in += 4;
            out += 4;
        } while (count < length);
    }
}
