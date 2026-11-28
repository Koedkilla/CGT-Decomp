static inline u16 func_004C5E98_conv(u16 c) {
    if (c >= 0x5B && c <= 0x60) c -= 0x19;
    return c;
}

s32 func_004C5E28(u16 *a, u16 *b) {
    if (*a == *b) {
        if (*a == 0) return 0;
    } else {
        u16 ca = *a;
        u16 cb = *b;
        if (ca >= 0x5B && ca <= 0x60) ca -= 0x19;
        if (cb >= 0x5B && cb <= 0x60) cb -= 0x19;
        return (ca >= cb) ? 1 : -1;
    }
    return func_004C5E28(a + 1, b + 1);
}

s32 func_004C5E98(u16 *a, u16 *b) {
    if (*a == *b) {
        if (*a == 0) return 0;
    } else {
        return (func_004C5E98_conv(*a) >= func_004C5E98_conv(*b)) ? 1 : -1;
    }
    return func_004C5E98(a + 1, b + 1);
}
