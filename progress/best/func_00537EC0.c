typedef struct Elem537 {
    u8 data[0x40];
} Elem537;

typedef struct Pool537 {
    s32 capacity;
    s32 used;
    s32 heapAllocs;
    s32 heap;
    Elem537 *base;
    s32 unk14;
    s32 mode;
    u32 align;
    s32 unk20;
} Pool537;

extern s32 D_0057A6E0[];
void *func_004BD800(u32 size, s32 heap);

#define ALIGNED_ARRAY537(r, p, n, cnt)                           \
    {                                                            \
        u8 *raw_;                                                \
        u8 *mem_;                                                \
        u32 align_;                                              \
        u32 rem_;                                                \
        raw_ = func_004BD800(((n) << 6) + (p)->align, 0x63);     \
        align_ = (p)->align;                                     \
        rem_ = (u32)raw_ % align_;                               \
        mem_ = raw_ + (align_ - rem_);                           \
        if (rem_ != 0) {                                         \
            align_ = rem_;                                       \
        }                                                        \
        mem_[-1] = align_;                                       \
        r = (Elem537 *)mem_;                                     \
        cnt = (n) - 1;                                           \
        if ((u32)cnt != 0xFFFFFFFF) {                            \
            do {                                                 \
                mem_ += 0x40;                                    \
            } while ((u32)--cnt != 0xFFFFFFFF);                  \
        }                                                        \
    }

Elem537 *func_00537EC0(Pool537 *p, s32 n)
{
    Elem537 *r;
    Elem537 *r2;
    u32 i;
    u32 j;

    if (D_0057A6E0[0] != 0) {
        if (p->mode == 1) {
            if (p->align == 0) {
                r = func_004BD800(n << 6, p->heap);
            } else ALIGNED_ARRAY537(r, p, n, i)
            p->unk20 += n;
        } else if (p->used + n <= p->capacity && p->unk14 == 0) {
            r = &p->base[p->used];
            p->used += n;
        } else {
            if (p->align == 0) {
                r = func_004BD800(n << 6, p->heap);
            } else ALIGNED_ARRAY537(r, p, n, j)
            p->heapAllocs += n;
        }
        return r;
    }
    if (p->align == 0) {
        return func_004BD800(n << 6, p->heap);
    }
    ALIGNED_ARRAY537(r2, p, n, n)
    return r2;
}
