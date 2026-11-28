typedef unsigned int u128 __attribute__((mode(TI)));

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

void *func_0019C734(void *dst0, const void *src0, u32 len0)
{
    char *dst = (char *)dst0;
    const char *src = (const char *)src0;
    int len = len0;
    u128 *qd;
    const u128 *qs;
    unsigned long *ld;
    const unsigned long *ls;

    if (!(len < sizeof(u128) * 2) && !(((u32)src | (u32)dst) & (sizeof(u128) - 1))) {
        qd = (u128 *)dst;
        qs = (const u128 *)src;
        while (len >= sizeof(u128) * 2) {
            *qd++ = *qs++;
            *qd++ = *qs++;
            len -= sizeof(u128) * 2;
        }
        ld = (unsigned long *)qd;
        ls = (const unsigned long *)qs;
        while (len >= sizeof(unsigned long)) {
            *ld++ = *ls++;
            len -= sizeof(unsigned long);
        }
        dst = (char *)ld;
        src = (const char *)ls;
    }
    while (len--) {
        *dst++ = *src++;
    }
    return dst0;
}
