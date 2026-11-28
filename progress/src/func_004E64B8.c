/* identical to func_0019B390 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 hdr[0x24];
    void *serve;
} SifClient19B;

typedef struct {
    s32 size1;
    s32 size2;
    u8 *dest1;
    u8 *dest2;
    u8 buf1[0x40];
    u8 buf2[0x40];
} ReadEnds19B;

extern SifClient19B D_F7D400;
extern s32 D_F7D480[];
extern s32 D_F7E9C0[];
extern s32 D_0057CA10[];

#define NG_STATE (D_0057CA10[0xD48 / 4])
#define NG_SEMA  (D_0057CA10[0xD4C / 4])
#define NG_SEMA2 (D_0057CA10[0xD50 / 4])

s32 func_001A5630(s32);
s32 func_001A5600(s32);
s32 func_001A5610(s32);
s32 func_001A92F0(void *, s32, s32, void *, s32, void *, s32, void *, void *);
void func_0019B0D8(void *);
s32 func_004E6390(s32, s32, s32, s32);

s32 ovl_netgui_a_func_0019B1A8(s32 arg0)
{
    if (D_F7D400.serve == NULL)
        return -100;
    if (func_001A5630(NG_SEMA) < 0)
        return -200;
    D_F7D480[1] = arg0;
    if (func_001A92F0(&D_F7D400, 0x15, 0, D_F7D480, 0x30, D_F7E9C0, 4, 0, 0) != 0) {
        func_001A5600(NG_SEMA);
        return -91;
    }
    func_001A5600(NG_SEMA);
    return D_F7E9C0[0];
}

s32 func_004E64B8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 ret = func_004E6390(arg0, arg1, arg2, 0x40);

    if (ret == 0)
        NG_STATE = 11;
    return ret;
}

s32 func_0019B3C8(s32 arg0)
{
    if (D_F7D400.serve == NULL)
        return -100;
    if (func_001A5630(NG_SEMA) < 0)
        return -200;
    D_F7D480[0] = arg0;
    if (func_001A92F0(&D_F7D400, 3, 1, D_F7D480, 0x30, D_F7E9C0, 4, func_0019B0D8, 0) != 0) {
        func_001A5600(NG_SEMA);
        return -91;
    }
    NG_STATE = 3;
    return 0;
}

void func_0019B568(void *arg)
{
    ReadEnds19B *p = (ReadEnds19B *)((u32)arg | 0x20000000);
    u8 *dst;
    u8 *udst;
    s32 i;

    if (p->size1) {
        dst = p->dest1;
        udst = (u8 *)((u32)dst | 0x20000000);
        for (i = 0; i < p->size1; i++) {
            u8 c = p->buf1[i];
            *dst++ = c;
            *udst++ = c;
        }
    }
    if (p->size2) {
        dst = p->dest2;
        udst = (u8 *)((u32)dst | 0x20000000);
        for (i = 0; i < p->size2; i++) {
            u8 c = p->buf2[i];
            *dst++ = c;
            *udst++ = c;
        }
    }
    func_001A5610(NG_SEMA2);
}
