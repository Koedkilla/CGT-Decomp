/* identical to func_001A7FA0 (matched), with its names changed by decompdecomp */
typedef char *va_list;
#define va_start(ap, last) ((ap) = ((va_list)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8)))

s32 func_004D6C80(void *putc, void *arg, s32 n, const char *fmt, va_list ap);

s32 D_004D7994(char **pp, s32 *n, s32 c) {
    if (*n == 0) {
        return 1;
    }
    if (c >= 0x100) {
        **pp = 0;
        return 0;
    }
    if (*n == 1) {
        c = 0;
    }
    *(*pp)++ = c;
    (*n)--;
    return 1;
}

s32 func_001A7F50(void *putc, void *arg, s32 *n, const char *fmt, ...) {
    va_list ap;
    s32 r;

    va_start(ap, fmt);
    r = func_004D6C80(putc, arg, *n, fmt, ap);
    *n -= r;
    return r;
}

s32 func_004D7A90(char *buf, s32 n, const char *fmt, va_list ap) {
    return func_004D6C80((char *)D_004D7994 + 4, &buf, n, fmt, ap);
}

s32 func_001A7FD8(char *buf, s32 n, const char *fmt, ...) {
    va_list ap;

    va_start(ap, fmt);
    return func_004D6C80((char *)D_004D7994 + 4, &buf, n, fmt, ap);
}
