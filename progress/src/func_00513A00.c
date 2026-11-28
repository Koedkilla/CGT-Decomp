/* identical to func_004C5D58 (matched), with its names changed by decompdecomp */
typedef char *va_list;
#define va_start(ap, last) ((ap) = (va_list)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))
#define va_end(ap) ((void)0)

s32 func_004CCDC8(char *buf, const char *fmt, va_list ap);
s32 func_004C5790(void *dst, s32 size, const char *fmt, va_list ap);

s32 func_00513A00(char *buf, const char *fmt, ...) {
    va_list ap;
    s32 r;
    va_start(ap, fmt);
    r = func_004CCDC8(buf, fmt, ap);
    va_end(ap);
    return r;
}

s32 func_004C5DE8(void *dst, s32 size, const char *fmt, ...) {
    va_list ap;
    s32 r;
    va_start(ap, fmt);
    r = func_004C5790(dst, size, fmt, ap);
    va_end(ap);
    return r;
}

s32 func_004C5E28(u16 *a, u16 *b) {
    u16 ca = *a;
    u16 cb = *b;
    if (ca == cb) {
        if (cb == 0) return 0;
        return func_004C5E28(a + 1, b + 1);
    }
    if (ca >= 0x5B && ca <= 0x60) ca -= 0x19;
    if (cb >= 0x5B && cb <= 0x60) cb -= 0x19;
    return (ca < cb) ? -1 : 1;
}

s32 func_004C5E98(u16 *a, u16 *b) {
    u16 ca, cb;
    if (*a == *b) {
        if (*a == 0) return 0;
        return func_004C5E98(a + 1, b + 1);
    }
    ca = *a;
    if (ca >= 0x5B && ca <= 0x60) ca -= 0x19;
    cb = *b;
    if (cb >= 0x5B && cb <= 0x60) cb -= 0x19;
    return (ca < cb) ? -1 : 1;
}
