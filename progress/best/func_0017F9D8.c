s32 func_0017F9D8(s32 unused, u8 n) {
    s32 r;
    u8 i;

    r = 1;
    if (n == 0) {
        return 0;
    }
    for (i = 1; i < n; i++) {
        r <<= 1;
    }
    return r;
}
