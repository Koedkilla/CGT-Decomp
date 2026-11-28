void *func_0019C8DC(void *m, s32 c, u32 n)
{
    char *s = (char *)m;
    unsigned long buffer;
    unsigned long *aligned_addr;

    if (!(n < sizeof(unsigned long)) && !((u32)m & 0xF)) {
        aligned_addr = (unsigned long *)m;
        c &= 0xFF;
        buffer = (c << 8) | c;
        buffer |= buffer << 16;
        buffer |= buffer << 32;
        while (n >= 0x20) {
            *aligned_addr++ = buffer;
            *aligned_addr++ = buffer;
            *aligned_addr++ = buffer;
            *aligned_addr++ = buffer;
            n -= 0x20;
        }
        while (n >= sizeof(unsigned long)) {
            *aligned_addr++ = buffer;
            n -= sizeof(unsigned long);
        }
        s = (char *)aligned_addr;
    }
    while (n--) {
        *s++ = (char)c;
    }
    return m;
}

s32 ovl_netgui_a_func_0019C6A0(const void *m1, const void *m2, u32 n)
{
    const u8 *s1 = (const u8 *)m1;
    const u8 *s2 = (const u8 *)m2;
    const unsigned long *a1;
    const unsigned long *a2;

    if (!(n < 0x10) && !(((u32)s1 | (u32)s2) & 0xF)) {
        a1 = (const unsigned long *)s1;
        a2 = (const unsigned long *)s2;
        while (n >= 0x10) {
            if ((a1[0] ^ a2[0]) | (a1[1] ^ a2[1])) {
                break;
            }
            a1 += 2;
            a2 += 2;
            n -= 0x10;
        }
        s1 = (const u8 *)a1;
        s2 = (const u8 *)a2;
    }
    while (n--) {
        if (*s1 != *s2) {
            return *s1 - *s2;
        }
        s1++;
        s2++;
    }
    return 0;
}
