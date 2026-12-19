/* identical to func_001A4528 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[0x4EC]; s32 unk4EC; u8 pad4F0[0x128]; s32 unk618; } NgObj17E;

void func_0017E720(NgObj17E *self)
{
    u8 *dst;
    u8 *src;
    s32 i;

    dst = (u8 *)self + self->unk4EC * 0x170 + 0xBA0;
    for (i = 0, src = (u8 *)self; i < 4; i++) {
        u8 *e = dst + i * 0x30;
        e[0x90] = src[0x5C0];
        e[0x91] = src[0x5C1];
        e[0x92] = src[0x5C2];
        e[0x93] = self->unk618 * src[0x5C3] / 255;
        src += 4;
    }
}

typedef struct _Bigint {
    struct _Bigint *_next;
    s32 _k, _maxwds, _sign, _wds;
    u32 _x[1];
} _Bigint;

_Bigint *func_004D2208(void *ptr, s32 k); /* Balloc */

_Bigint *func_004D2670(void *ptr, s32 i)
{
    _Bigint *b;

    b = func_004D2208(ptr, 1);
    b->_x[0] = i;
    b->_wds = 1;
    return b;
}

extern double D_0037ED58[];
double ovl_netgui_a_func_001B3A38(double a, double b); /* __muldf3 */

double func_001A5058(s32 dig)
{
    double v = 1.0;

    if (dig < 24) {
        return D_0037ED58[dig];
    }
    while (dig > 0) {
        v = ovl_netgui_a_func_001B3A38(v, 10.0);
        dig--;
    }
    return v;
}

struct malloc_chunk {
    u32 prev_size;
    u32 size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
};
typedef struct malloc_chunk *mchunkptr;

void *func_001A11D0(void *reent, u32 bytes); /* _malloc_r */
void *func_0019C8DC(void *dst, s32 c, u32 n); /* memset */

void *func_001A50C8(void *reent, u32 n, u32 elem_size)
{
    mchunkptr p;
    u32 csz;
    u32 sz = n * elem_size;
    void *mem;

    mem = func_001A11D0(reent, sz);

    if (mem == 0) {
        return 0;
    } else {
        p = (mchunkptr)((char *)mem - 8);
        csz = p->size & ~3;
        {
            u32 mzsz = csz - 4;
            if (mzsz <= 9 * sizeof(mzsz)) {
                u32 *mz = (u32 *)mem;
                if (mzsz >= 5 * sizeof(mzsz)) {
                    *mz++ = 0;
                    *mz++ = 0;
                    if (mzsz >= 7 * sizeof(mzsz)) {
                        *mz++ = 0;
                        *mz++ = 0;
                        if (mzsz >= 9 * sizeof(mzsz)) {
                            *mz++ = 0;
                            *mz++ = 0;
                        }
                    }
                }
                *mz++ = 0;
                *mz++ = 0;
                *mz = 0;
            } else {
                func_0019C8DC(mem, 0, mzsz);
            }
        }
        return mem;
    }
}
