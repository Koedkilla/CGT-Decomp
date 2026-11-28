extern s32 D_0033B1E8;
s32 func_001A6D48(void);
s32 func_001A6B00(void *, s32);

s32 func_001A5BA8(s32 fd, void *buf, s32 len)
{
    if (fd == 1 || fd == 2) {
        if (D_0033B1E8 == 0) {
            if (func_001A6D48() == 0) {
                return -1;
            }
            D_0033B1E8 = 1;
        }
        return func_001A6B00(buf, len);
    }
    return -1;
}

s32 func_001A92F0(void *cd, u32 fno, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *endfunc, void *endparam); /* sceSifCallRpc */

extern s32 D_0033B29C;
extern u8 D_00F82A00[64];
extern u32 D_00F82A40[16];
extern s32 D_00F82A80[80];

u32 func_001ADAA8(s32 arg)
{
    if (D_0033B29C < 0) {
        return 0;
    }
    D_00F82A80[0] = arg;
    if (func_001A92F0(D_00F82A00, 8, 0, D_00F82A80, 4, D_00F82A40, 4, NULL, NULL) < 0) {
        return -1;
    }
    return D_00F82A40[0];
}

u32 func_001ADB28(s32 arg)
{
    if (D_0033B29C < 0) {
        return 0;
    }
    D_00F82A80[0] = arg;
    if (func_001A92F0(D_00F82A00, 9, 0, D_00F82A80, 4, D_00F82A40, 4, NULL, NULL) < 0) {
        return -1;
    }
    return D_00F82A40[0];
}

typedef struct RpcBuf_F82BC0 {
    s32 val;         /* 0x000: command arg in, result out */
    s32 size;        /* 0x004 */
    u8 data0[0xFC];  /* 0x008 */
    u8 data1[0xFC];  /* 0x104 */
} RpcBuf_F82BC0;

s32 func_001ADBA8(void);
s32 func_001ADCA8(void);

extern RpcBuf_F82BC0 D_00F82BC0;
extern u8 D_00F82DC0[40];

s32 func_001AE180(s32 arg0)
{
    if (func_001ADBA8() < 0) {
        return 0xFFFF0000;
    }
    if (func_001ADCA8() != 0) {
        return 0xFFFEFFFC;
    }
    D_00F82BC0.val = arg0;
    if (func_001A92F0(D_00F82DC0, 8, 0, &D_00F82BC0, 4, &D_00F82BC0, 4, NULL, NULL) < 0) {
        return 0xFFFEFFFF;
    }
    return D_00F82BC0.val;
}
