s32 func_004D8BC0(void *cd, u32 fno, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *endfunc, void *endparam); /* sceSifCallRpc */

extern s32 D_0057C034;
extern u8 D_007F82C0[64];
extern s32 D_007F8300[16];
extern s32 D_007F8340[80];

s32 func_004DB6F8(s32 arg0) {
    if (D_0057C034 < 0) {
        return 0;
    }
    D_007F8340[0] = arg0;
    if (func_004D8BC0(D_007F82C0, 2, 0, D_007F8340, 4, D_007F8300, 4, NULL, NULL) < 0) {
        return -1;
    }
    return D_007F8300[0];
}
