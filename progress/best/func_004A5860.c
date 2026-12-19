extern u8 D_007E1A80[192];
void func_004A5860(u32 index, void *dst) {
    if (index < 12) {
        const u8 *src = D_007E1A80 + index * 12;
        u32 tail = *(const u32 *)(src + 8);
        __builtin_memcpy(dst, src, 8);
        *(u32 *)((u8 *)dst + 8) = tail;
    }
}
