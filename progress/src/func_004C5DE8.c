#ifndef VA_LIST_DEFINED
#define VA_LIST_DEFINED
/* ee-gcc here has no __builtin_va_list: va-mips.h's EABI single-float form, a char * into the GP save area */
typedef char *va_list;
#define va_start(ap, last) ((ap) = (va_list)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))
#define va_end(ap) ((void)0)
#endif

s32 func_004C5790(u16 *dst, s32 count, const char *fmt, va_list ap);

/* wide snprintf: narrow format, u16 output of at most count characters */
s32 func_004C5DE8(u16 *dst, s32 count, const char *fmt, ...) {
    va_list ap;
    s32 r;
    va_start(ap, fmt);
    r = func_004C5790(dst, count, fmt, ap);
    va_end(ap);
    return r;
}
