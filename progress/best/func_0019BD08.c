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

typedef struct { u8 hdr[0x24]; void *serve; } SifClient19B;
extern SifClient19B D_F7D400;
extern s32 D_F7D480[];
extern s32 D_F7E9C0[];
extern s32 D_0033A700;
extern s32 D_0033A704;
extern s32 D_0033A708;
extern char D_F7D9C0[];
extern char D_0037E550[];
s32 func_001A5630(s32);
s32 func_001A5600(s32);
s32 func_001A5610(s32);
s32 func_001A92F0(void *, s32, s32, void *, s32, void *, s32, void *, void *);
void func_0019B0D8(void *);
u32 func_0019CEC8(const char *);
void *func_0019C734(void *, const void *, u32);
s32 func_001A8090(const char *, ...);

s32 func_0019C0C8(s32 arg0)
{
    if (D_F7D400.serve == NULL) return -100;
    if (func_001A5630(D_0033A704) < 0) return -200;
    D_F7D480[0] = arg0;
    if (func_001A92F0(&D_F7D400, 10, 1, D_F7D480, 0x30, D_F7E9C0, 4, func_0019B0D8, 0) != 0) {
        func_001A5600(D_0033A704);
        return -91;
    }
    D_0033A700 = 10;
    return 0;
}

void func_0019BD08(char *dst)
{
    u32 len;

    if (dst != NULL) {
        len = func_0019CEC8((char *)((u32)D_F7D9C0 | 0x20000000));
        if (len >= 0x400) {
            len = 0x3FF;
        } else {
            len = func_0019CEC8((char *)((u32)D_F7D9C0 | 0x20000000));
        }
        func_0019C734(dst, (char *)((u32)D_F7D9C0 | 0x20000000), len);
        dst[len] = 0;
    }
    func_001A5610(D_0033A708);
}

s32 func_0019BB48(void)
{
    if (func_001A92F0(&D_F7D400, 0x35, 0, D_F7D480, 0x30, D_F7E9C0, 4, func_0019B0D8, 0) != 0) {
        func_001A8090(D_0037E550);
        return -91;
    }
    return D_F7E9C0[0];
}
