/* identical to func_002998E0 (matched), with its names changed by decompdecomp */
typedef struct { s32 count; s32 maxCount; s32 initCount; s32 waitThreads; u32 attr; u32 option; } SemaParam;
void *func_004C7374(void *dst, s32 c, u32 n);
s32 func_004D52E0(SemaParam *param);

s32 func_004F1B28(s32 initCount, s32 maxCount, u32 option)
{
    SemaParam param;

    func_004C7374(&param, 0, sizeof(param));
    param.initCount = initCount;
    param.maxCount = maxCount;
    param.option = option;
    return func_004D52E0(&param);
}

typedef struct { u32 s_addr; } InAddr;
u32 func_002A09D8(u32 x);

u32 func_0029AB18(InAddr in)
{
    u32 i = func_002A09D8(in.s_addr);

    if ((i & 0x80000000) == 0) {
        return i & 0x00FFFFFF;
    } else if ((i & 0xC0000000) == 0x80000000) {
        return i & 0x0000FFFF;
    } else {
        return i & 0x000000FF;
    }
}

u32 func_0029AC50(InAddr in)
{
    u32 i = func_002A09D8(in.s_addr);

    if ((i & 0x80000000) == 0) {
        return (i & 0xFF000000) >> 24;
    } else if ((i & 0xC0000000) == 0x80000000) {
        return (i & 0xFFFF0000) >> 16;
    } else {
        return (i & 0xFFFFFF00) >> 8;
    }
}

typedef struct ThreadInfo ThreadInfo;
struct ThreadInfo {
    ThreadInfo *next;
    ThreadInfo *prev;
    s16 tid;
    s16 refs;
    s32 err;
};
ThreadInfo *func_002C6A20(void);
s32 func_002C6B50(ThreadInfo *p, s32 err);
s32 *func_002C6BD0(void);
s32 func_0029AEF8(const char *src, void *dst, s32 pton);

s32 func_0029AE50(s32 af, const char *src, void *dst)
{
    ThreadInfo *p;
    s32 ret;

    p = func_002C6A20();
    if (p == NULL) {
        return -1;
    }
    if (af == 2) {
        ret = func_0029AEF8(src, dst, 1);
        func_002C6B50(p, p->err);
        return ret;
    }
    *func_002C6BD0() = 0x6A;
    func_002C6B50(p, *func_002C6BD0());
    return -1;
}
