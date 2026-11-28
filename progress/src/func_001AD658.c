typedef struct {
    u8 pad0[0x24];
    s32 unk24; /* serve */
} SifClientData_F82A00;

extern SifClientData_F82A00 D_00F82A00;
extern s32 D_0033B29C[];
s32 func_001A9110(void *cd, u32 request, u32 mode); /* sceSifBindRpc */

/* sceSifInitIopHeap */
s32 func_001AD658(void)
{
    s32 i;

    while (1) {
        if (func_001A9110(&D_00F82A00, 0x80000003, 0) < 0) {
            return -1;
        }
        if (D_00F82A00.unk24 != 0) {
            D_0033B29C[0] = 0;
            break;
        }
        i = 0x100000;
        while (--i != -1) {
        }
    }
    return 0;
}
