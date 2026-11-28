extern s32 D_0033B1E8;
s32 func_001A6D48(void);
s32 func_001A6C78(void *, s32);

s32 func_001A5C28(s32 fd, void *buf, s32 len)
{
    if (fd == 0) {
        if (D_0033B1E8 == 0) {
            if (func_001A6D48() == 0) {
                return -1;
            }
            D_0033B1E8 = 1;
        }
        return func_001A6C78(buf, len);
    }
    return -1;
}

s32 func_001A92F0(void *cd, u32 fno, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *endfunc, void *endparam); /* sceSifCallRpc */

extern s32 D_0033B29C;
extern u8 D_00F82A00[64];
extern u32 D_00F82A40[16];

u32 func_001AD958(void)
{
    if (D_0033B29C < 0) {
        return 0;
    }
    if (func_001A92F0(D_00F82A00, 5, 0, NULL, 0, D_00F82A40, 4, NULL, NULL) < 0) {
        return -1;
    }
    return D_00F82A40[0];
}

u32 func_001AD9C8(void)
{
    if (D_0033B29C < 0) {
        return 0;
    }
    if (func_001A92F0(D_00F82A00, 6, 0, NULL, 0, D_00F82A40, 4, NULL, NULL) < 0) {
        return -1;
    }
    return D_00F82A40[0];
}

u32 func_001ADA38(void)
{
    if (D_0033B29C < 0) {
        return 0;
    }
    if (func_001A92F0(D_00F82A00, 7, 0, NULL, 0, D_00F82A40, 4, NULL, NULL) < 0) {
        return -1;
    }
    return D_00F82A40[0];
}
