/* identical to func_001A4528 (matched), with its names changed by decompdecomp */
typedef struct Bigint {
    struct Bigint *next;
    s32 k;
    s32 maxwds;
    s32 sign;
    s32 wds;
    u32 x[1];
} Bigint;

typedef struct {
    s32 errno_;
} Reent;

Bigint *func_004D2208(Reent *ptr, s32 k);

s32 func_001A3D38(Reent *ptr, char *mode, s32 *optr)
{
    s32 ret;
    s32 m;
    s32 o;

    switch (mode[0]) {
    case 'r':
        ret = 4;
        m = 0;
        o = 0;
        break;
    case 'w':
        ret = 8;
        m = 1;
        o = 0x600;
        break;
    case 'a':
        ret = 0x108;
        m = 1;
        o = 0x208;
        break;
    default:
        ptr->errno_ = 0x16;
        return 0;
    }
    if (mode[1] == '+' || mode[2] == '+') {
        ret = 0x10;
        m = 2;
    }
    *optr = m | o;
    return ret;
}

s32 func_001A4468(u32 *y)
{
    s32 k;
    u32 x = *y;

    if (x & 7) {
        if (x & 1) {
            return 0;
        }
        if (x & 2) {
            *y = x >> 1;
            return 1;
        }
        *y = x >> 2;
        return 2;
    }
    k = 0;
    if (!(x & 0xFFFF)) {
        k = 16;
        x >>= 16;
    }
    if (!(x & 0xFF)) {
        k += 8;
        x >>= 8;
    }
    if (!(x & 0xF)) {
        k += 4;
        x >>= 4;
    }
    if (!(x & 0x3)) {
        k += 2;
        x >>= 2;
    }
    if (!(x & 1)) {
        k++;
        x >>= 1;
        if (!x & 1) {
            return 32;
        }
    }
    *y = x;
    return k;
}

Bigint *func_004D2670(Reent *ptr, s32 i)
{
    Bigint *b;

    b = func_004D2208(ptr, 1);
    b->x[0] = i;
    b->wds = 1;
    return b;
}

s32 func_001A49C0(Bigint *a, Bigint *b)
{
    u32 *xa;
    u32 *xa0;
    u32 *xb;
    u32 *xb0;
    s32 i;
    s32 j;

    i = a->wds;
    j = b->wds;
    if (i -= j) {
        return i;
    }
    xa0 = a->x;
    xa = xa0 + j;
    xb0 = b->x;
    xb = xb0 + j;
    for (;;) {
        if (*--xa != *--xb) {
            return *xa < *xb ? -1 : 1;
        }
        if (xa <= xa0) {
            break;
        }
    }
    return 0;
}
