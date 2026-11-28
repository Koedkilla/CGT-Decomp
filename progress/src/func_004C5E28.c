static inline u16 func_004C5E98_conv(u16 c) {
    if (c >= 0x5B && c <= 0x60) c -= 0x19;
    return c;
}

s32 func_004C5E28(u16 *a, u16 *b) {
    u16 ca = *a;
    u16 cb = *b;
    if (ca == cb) {
        if (ca == 0) return 0;
    } else {
        return (func_004C5E98_conv(ca) >= func_004C5E98_conv(cb)) ? 1 : -1;
    }
    return func_004C5E28(a + 1, b + 1);
}
