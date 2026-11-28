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
extern s32 D_00F82A40[16];
extern s32 D_00F82A80[80];

/* sceSifAllocIopHeap */
void *func_001AD6E0(s32 size)
{
    if (D_0033B29C < 0) {
        return NULL;
    }
    D_00F82A80[0] = size;
    if (func_001A92F0(D_00F82A00, 1, 0, D_00F82A80, 4, D_00F82A40, 4, NULL, NULL) < 0) {
        return NULL;
    }
    return (void *)D_00F82A40[0];
}

/* sceSifAllocSysMemory */
void *func_001AD750(s32 type, s32 size, void *addr)
{
    if (D_0033B29C < 0) {
        return NULL;
    }
    D_00F82A80[0] = size;
    D_00F82A80[1] = type;
    D_00F82A80[2] = (s32)addr;
    if (func_001A92F0(D_00F82A00, 4, 0, D_00F82A80, 12, D_00F82A40, 4, NULL, NULL) < 0) {
        return NULL;
    }
    return (void *)D_00F82A40[0];
}

/* sceSifFreeIopHeap */
s32 func_001AD7D0(void *addr)
{
    if (D_0033B29C < 0) {
        return 0;
    }
    D_00F82A80[0] = (s32)addr;
    if (func_001A92F0(D_00F82A00, 2, 0, D_00F82A80, 4, D_00F82A40, 4, NULL, NULL) < 0) {
        return -1;
    }
    return D_00F82A40[0];
}
