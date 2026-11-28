/* identical to func_001A5058 (matched), with its names changed by decompdecomp */
s32 func_001AEBE8(void); /* DI */
s32 func_001AEC38(void); /* EI */
void func_001A5950(volatile s32 *flag, unsigned long *val); /* SetVSyncFlag */

unsigned long func_001A5B00(void)
{
    volatile s32 flag;
    unsigned long val;
    s32 oldi;

    flag = 0;
    func_001A5950(&flag, &val);
    oldi = func_001AEBE8();
    *(volatile u32 *)0x1000F000 = 4;
    if (oldi) {
        func_001AEC38();
    }
    while (!(*(volatile u32 *)0x1000F000 & 4) && flag == 0) {
    }
    oldi = func_001AEBE8();
    *(volatile u32 *)0x1000F000 = 4;
    if (oldi) {
        func_001AEC38();
    }
    return val;
}

void func_001A5A70(void)
{
    s32 oldi;

    oldi = func_001AEBE8();
    *(volatile u32 *)0x1000F000 = 4;
    if (oldi) {
        func_001AEC38();
    }
    while (!(*(volatile u32 *)0x1000F000 & 4)) {
    }
    oldi = func_001AEBE8();
    *(volatile u32 *)0x1000F000 = 4;
    if (oldi) {
        func_001AEC38();
    }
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

extern double D_0037ED58[];
double func_0028D3C8(double a, double b); /* __muldf3 */

double func_004D31A0(s32 dig)
{
    double v = 1.0;

    if (dig < 24) {
        return D_0037ED58[dig];
    }
    while (dig > 0) {
        v = func_0028D3C8(v, 10.0);
        dig--;
    }
    return v;
}
