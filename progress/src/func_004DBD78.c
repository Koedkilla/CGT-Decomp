typedef struct RpcBuf_7F8480 {
    s32 val;         /* 0x000: command arg in, result out */
    s32 size;        /* 0x004 */
    u8 data0[0xFC];  /* 0x008 */
    u8 data1[0xFC];  /* 0x104 */
} RpcBuf_7F8480;

s32 func_004D8BC0(void *cd, u32 fno, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *endfunc, void *endparam); /* sceSifCallRpc */
s32 func_004DB7A0(void);
s32 func_004DB8A0(void);

extern RpcBuf_7F8480 D_007F8480;
extern u8 D_007F8680[40];

s32 func_004DBD78(s32 arg0) {
    if (func_004DB7A0() < 0) {
        return 0xFFFF0000;
    }
    if (func_004DB8A0() != 0) {
        return 0xFFFEFFFC;
    }
    D_007F8480.val = arg0;
    if (func_004D8BC0(D_007F8680, 8, 0, &D_007F8480, 4, &D_007F8480, 4, NULL, NULL) < 0) {
        return 0xFFFEFFFF;
    }
    return D_007F8480.val;
}
