typedef s32 (*PutFn)(void *, s32 *, s32);

#define VA_ARG(ap, T) (*(T *)((ap += 8) - 8))
#define IS_DIGIT(c) ((unsigned)((u8)(c) - '0') < 10)

extern char D_006197A0[];
extern char D_006197B8[];

f32 func_0028DB60(f64);
s32 func_0028DE50(f32);
s32 func_004D6AA8(PutFn, void *, s32 *, s32);
long func_004DEDB0(long, long);
long func_004DE3E0(long, long);
unsigned long func_004DF9E8(unsigned long, unsigned long);
unsigned long func_004DF418(unsigned long, unsigned long);

s32 func_004D6C80(PutFn put, void *ctx, s32 n, const char *fmt, char *ap)
{
    char buf[32];
    char prefix[32];
    char *bufend;
    char *cp;
    char *start;
    char *digits;
    unsigned long uval;
    long sval;
    s32 padchar;
    s32 flags, width, prec, prefixlen, len, i, total;
    f32 f;

    total = 0;
    bufend = &buf[31];
    while (*fmt) {
        flags = 0;
        width = 0;
        prec = 0;
        prefixlen = 0;
        if (*fmt == '%') {
again:
            fmt++;
            switch (*fmt) {
            case '-':
                flags |= 1;
                goto again;
            case '+':
                flags |= 2;
                goto again;
            case '0':
                flags |= 4;
                goto again;
            case '1': case '2': case '3': case '4': case '5':
            case '6': case '7': case '8': case '9':
                i = 0;
                do {
                    i = i * 10 - '0' + *fmt++;
                } while (IS_DIGIT(*fmt));
                width = i;
                goto num_done;
            case '.':
                fmt++;
                flags |= 0x20;
                if (*fmt == '*') {
                    i = VA_ARG(ap, s32);
                    prec = (i < -1) ? -1 : i;
                    goto again;
                }
                i = 0;
                while (IS_DIGIT(*fmt)) {
                    i = i * 10 - '0' + *fmt++;
                }
                prec = (i < -1) ? -1 : i;
num_done:
                if (*fmt == 0) {
                    goto next;
                }
                fmt--;
                goto again;
            case ' ':
                flags |= 8;
                goto again;
            case '#':
                flags |= 0x10;
                goto again;
            case 'l':
                flags |= 0x40;
                goto again;
            case 'h':
                flags |= 0x80;
                goto again;
            case 'o':
                if (flags & 0x40) {
                    uval = VA_ARG(ap, unsigned long);
                } else if (flags & 0x80) {
                    uval = VA_ARG(ap, u16);
                } else {
                    uval = VA_ARG(ap, u32);
                }
                cp = bufend;
                if (uval == 0) {
                    if (!(flags & 0x20) || prec != 0) {
                        *cp-- = '0';
                    }
                } else {
                    while (uval) {
                        *cp-- = (uval & 7) + '0';
                        uval >>= 3;
                    }
                    if (flags & 0x10) {
                        *cp-- = '0';
                    }
                }
                start = cp + 1;
                len = bufend - cp;
                break;
            case 'x':
                digits = D_006197A0;
                if (flags & 0x10) {
                    prefix[0] = '0';
                    prefix[1] = 'x';
                    prefixlen = 2;
                }
                goto hex;
            case 'X':
                digits = D_006197B8;
                if (flags & 0x10) {
                    prefix[0] = '0';
                    prefix[1] = 'X';
                    prefixlen = 2;
                }
hex:
                if (flags & 0x40) {
                    uval = VA_ARG(ap, unsigned long);
                } else if (flags & 0x80) {
                    uval = VA_ARG(ap, u16);
                } else {
                    uval = VA_ARG(ap, u32);
                }
                cp = bufend;
                if (uval == 0) {
                    prefixlen = 0;
                    if (!(flags & 0x20) || prec != 0) {
                        *cp-- = '0';
                    }
                } else {
                    while (uval) {
                        *cp-- = digits[uval & 0xF];
                        uval >>= 4;
                    }
                }
                start = cp + 1;
                len = bufend - cp;
                break;
            case 'd':
            case 'i':
                if (flags & 0x40) {
                    sval = VA_ARG(ap, long);
                } else if (flags & 0x80) {
                    sval = VA_ARG(ap, s16);
                } else {
                    sval = VA_ARG(ap, s32);
                }
                cp = bufend;
                if (sval < 0) {
                    prefix[0] = '-';
                    prefixlen = 1;
                } else if (flags & 2) {
                    prefix[0] = '+';
                    prefixlen = 1;
                } else if (flags & 8) {
                    prefix[0] = ' ';
                    prefixlen = 1;
                }
                if (sval == 0) {
                    if (!(flags & 0x20) || prec != 0) {
                        *cp-- = '0';
                    }
                } else {
                    if (sval < 0) {
                        sval = -sval;
                    }
                    while (sval) {
                        *cp-- = func_004DEDB0(sval, 10) + '0';
                        sval = func_004DE3E0(sval, 10);
                    }
                }
                start = cp + 1;
                len = bufend - cp;
                break;
            case 'u':
                if (flags & 0x40) {
                    uval = VA_ARG(ap, unsigned long);
                } else if (flags & 0x80) {
                    uval = VA_ARG(ap, u16);
                } else {
                    uval = VA_ARG(ap, u32);
                }
                cp = bufend;
                if (uval == 0) {
                    if (!(flags & 0x20) || prec != 0) {
                        *cp-- = '0';
                    }
                } else {
                    while (uval) {
                        *cp-- = func_004DF9E8(uval, 10) + '0';
                        uval = func_004DF418(uval, 10);
                    }
                }
                start = cp + 1;
                len = bufend - cp;
                break;
            case 'e':
            case 'f':
                f = func_0028DB60(VA_ARG(ap, f64));
                if (f == 0.0f) {
                    total += put(ctx, &n, '0');
                } else {
                    total += func_004D6AA8(put, ctx, &n, func_0028DE50(f));
                }
                goto next;
            case 's':
                start = VA_ARG(ap, char *);
                if (start == NULL) {
                    put(ctx, &n, '(');
                    put(ctx, &n, 'n');
                    put(ctx, &n, 'u');
                    put(ctx, &n, 'l');
                    put(ctx, &n, 'l');
                    put(ctx, &n, ')');
                    goto next;
                }
                if (flags & 0x20) {
                    for (len = 0; len < prec && start[len]; len++) {
                    }
                } else {
                    for (len = 0; start[len]; len++) {
                    }
                }
                break;
            case 'c':
                sval = VA_ARG(ap, char);
                flags |= 0x100;
                prec = 1;
                cp = bufend;
                *cp-- = sval;
                start = cp + 1;
                len = bufend - cp;
                break;
            case 'p':
                digits = D_006197A0;
                uval = VA_ARG(ap, u32);
                cp = bufend;
                if (uval == 0) {
                    if (!(flags & 0x20) || prec != 0) {
                        *cp-- = '0';
                    }
                } else {
                    while (uval) {
                        *cp-- = digits[uval & 0xF];
                        uval >>= 4;
                    }
                }
                prefix[0] = '0';
                prefix[1] = 'x';
                prefixlen = 2;
                start = cp + 1;
                len = bufend - cp;
                break;
            default:
                if (*fmt == 0) {
                    goto next;
                }
                flags |= 0x100;
                prec = 1;
                cp = bufend;
                *cp-- = *fmt;
                start = cp + 1;
                len = bufend - cp;
                break;
            }
            prec = (len < prec) ? prec - len : 0;
            cp = start + len;
            width = width - len - prefixlen - prec;
            padchar = ' ';
            if (flags & 0x100) {
                if ((flags & 4) && width > 0) {
                    padchar = '0';
                }
            } else {
                if ((flags & 0x24) == 4 && width > 0) {
                    padchar = '0';
                }
            }
            if (flags & 1) {
                for (i = 0; i < prefixlen; i++) {
                    total += put(ctx, &n, prefix[i]);
                }
                for (i = 0; i < prec; i++) {
                    total += put(ctx, &n, '0');
                }
                while (start < cp) {
                    total += put(ctx, &n, *start++);
                }
                for (i = 0; i < width; i++) {
                    total += put(ctx, &n, ' ');
                }
            } else if (flags & 4) {
                if (padchar == '0') {
                    for (i = 0; i < prefixlen; i++) {
                        total += put(ctx, &n, prefix[i]);
                    }
                    for (i = 0; i < width; i++) {
                        total += put(ctx, &n, padchar);
                    }
                } else {
                    for (i = 0; i < width; i++) {
                        total += put(ctx, &n, padchar);
                    }
                    for (i = 0; i < prefixlen; i++) {
                        total += put(ctx, &n, prefix[i]);
                    }
                }
                for (i = 0; i < prec; i++) {
                    total += put(ctx, &n, '0');
                }
                while (start < cp) {
                    total += put(ctx, &n, *start++);
                }
            } else {
                for (i = 0; i < width; i++) {
                    total += put(ctx, &n, padchar);
                }
                for (i = 0; i < prefixlen; i++) {
                    total += put(ctx, &n, prefix[i]);
                }
                for (i = 0; i < prec; i++) {
                    total += put(ctx, &n, '0');
                }
                while (start < cp) {
                    total += put(ctx, &n, *start++);
                }
            }
        } else if (*fmt != 0) {
            total += put(ctx, &n, *fmt);
        }
next:
        if (*fmt) {
            fmt++;
        }
    }
    put(ctx, &n, 0);
    return total;
}
