/* identical to func_001A40C0 (matched), with its names changed by decompdecomp */
typedef struct BigInt {
    struct BigInt *next;
    s32 k;
    s32 maxwds;
    s32 sign;
    s32 wds;
    u32 x[1];
} BigInt;

typedef struct Reent {
    u8 pad0[0x4C];
    BigInt **freelist;
} Reent;

void *func_004D0420(Reent *, u32, u32);

BigInt *func_004D2208(Reent *r, s32 k) {
    BigInt *b;
    s32 n;

    if (r->freelist == NULL) {
        r->freelist = (BigInt **)func_004D0420(r, 4, 16);
        if (r->freelist == NULL) {
            return NULL;
        }
    }
    b = r->freelist[k];
    if (b != NULL) {
        r->freelist[k] = b->next;
    } else {
        n = 1 << k;
        b = (BigInt *)func_004D0420(r, 1, n * 4 + 0x14);
        if (b == NULL) {
            return NULL;
        }
        b->k = k;
        b->maxwds = n;
    }
    b->sign = b->wds = 0;
    return b;
}

void func_001A4168(Reent *r, BigInt *b) {
    if (b != NULL) {
        b->next = r->freelist[b->k];
        r->freelist[b->k] = b;
    }
}

void func_001A3DE0(u8 *dst, u8 *src, u32 n) {
    while (n--) {
        *dst++ = *src++;
    }
}

s32 func_001A43E0(u32 x) {
    s32 k = 0;

    if (!(x & 0xFFFF0000)) {
        k = 16;
        x <<= 16;
    }
    if (!(x & 0xFF000000)) {
        k += 8;
        x <<= 8;
    }
    if (!(x & 0xF0000000)) {
        k += 4;
        x <<= 4;
    }
    if (!(x & 0xC0000000)) {
        k += 2;
        x <<= 2;
    }
    if (!(x & 0x80000000)) {
        k++;
        if (!(x & 0x40000000)) {
            return 32;
        }
    }
    return k;
}
