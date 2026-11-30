typedef struct NetBlk {
    struct NetBlk *next;
    s32 unk4;
    s32 (*fn)(s32, s32, s32, s32);
    s32 arg;
} NetBlk;

extern NetBlk D_F84E80[];
extern NetBlk *volatile D_00F85280;

s32 func_001B07C8(void)
{
    s32 i;

    D_00F85280 = D_F84E80;
    for (i = 63; i >= 0; i--) {
        D_F84E80[i].next = &D_F84E80[i + 1];
    }
    D_F84E80[63].next = NULL;
    return 0;
}

s32 func_001B0818(s32 a0, s32 a1, s32 a2, NetBlk *b)
{
    s32 r;
    NetBlk *old;

    r = b->fn(((s32)b << 4) | (a0 & 0xFE) | 1, a1, a2, b->arg);
    if (r == 0) {
        old = D_00F85280;
        D_00F85280 = b;
        b->next = old;
        b->unk4 = 0;
        return -1;
    }
    return r;
}

extern void *D_0033C598[];
s32 func_001A5290(s32, void *);
s32 func_001A52A0(s32, void *);
s32 func_001B17C0(s32);

void *func_001B10B0(s32 sig, void *func)
{
    void *old;

    if ((u32)(sig - 1) >= 13) {
        return (void *)0xFFFFFFFF;
    }
    old = D_0033C598[sig];
    D_0033C598[sig] = func;
    if ((u32)(sig - 1) < 3) {
        func_001A5290(sig, func_001B17C0);
    } else {
        func_001A52A0(sig, func_001B17C0);
    }
    return old;
}
