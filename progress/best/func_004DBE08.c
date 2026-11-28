/* identical to func_001AE210 (matched), with its names changed by decompdecomp */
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

s32 func_004D8BC0(void *cd, u32 fno, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *endfunc, void *endparam); /* sceSifCallRpc */

typedef struct RpcBuf_F82BC0 {
    s32 val;         /* 0x000: command arg in, result out */
    s32 size;        /* 0x004 */
    char data0[0xFC]; /* 0x008 */
    char data1[0xFC]; /* 0x104 */
} RpcBuf_F82BC0;

s32 func_004DB7A0(void);
s32 func_004DB8A0(void);
char *func_004C7E28(char *dst, const char *src, u32 n); /* strncpy */

extern RpcBuf_F82BC0 D_00F82BC0;
extern u8 D_00F82DC0[40];

s32 func_004DBE08(const char *path)
{
    if (func_004DB7A0() < 0) {
        return 0xFFFF0000;
    }
    if (func_004DB8A0() != 0) {
        return 0xFFFEFFFC;
    }
    func_004C7E28(D_00F82BC0.data0, path, 0xFC);
    D_00F82BC0.data0[0xFB] = 0;
    if (func_004D8BC0(D_00F82DC0, 9, 0, &D_00F82BC0, 0x200, &D_00F82BC0, 4, NULL, NULL) < 0) {
        return 0xFFFEFFFF;
    }
    return D_00F82BC0.val;
}

s32 func_001AE2B0(s32 arg0)
{
    if (func_004DB7A0() < 0) {
        return 0xFFFF0000;
    }
    if (func_004DB8A0() != 0) {
        return 0xFFFEFFFC;
    }
    D_00F82BC0.val = arg0;
    if (func_004D8BC0(D_00F82DC0, 10, 0, &D_00F82BC0, 4, &D_00F82BC0, 4, NULL, NULL) < 0) {
        return 0xFFFEFFFF;
    }
    return D_00F82BC0.val;
}

s32 func_001AE380(const char *path, s32 args, const char *argp, s32 *result, s32 mode);

s32 func_001AE5A8(const char *path, s32 args, const char *argp)
{
    s32 result;

    return func_001AE380(path, args, argp, &result, 0);
}
