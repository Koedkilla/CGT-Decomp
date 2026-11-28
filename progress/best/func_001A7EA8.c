s32 func_001A7EA8(char **pp, s32 *n, s32 c) {
    if (*n == 0) {
        return 1;
    }
    if (c < 0x100) {
        if (*n == 1) {
            c = 0;
        }
        *(*pp)++ = c;
        (*n)--;
        return 1;
    }
    **pp = 0;
    return 0;
}
