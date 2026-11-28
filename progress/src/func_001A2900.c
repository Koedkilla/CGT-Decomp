/* newlib reentrant syscall wrappers (_xxx_r): errno is cleared, the syscall is made,
 * and a failure code is copied into the reent structure's _errno (first field). */
extern s32 D_00F7EA00;   /* errno */
extern s32 D_0033A9FC[];

s32 func_001A2720(s32, s32, s32);
s32 func_001A5CC8(s32);
s32 func_001A5D98(s32, s32);
s32 func_001A5CE0(s32);

s32 func_001A2900(s32 arg0, s32 arg1) {
    return func_001A2720(D_0033A9FC[0], arg0, arg1);
}

s32 func_001A3750(s32 *ptr, s32 fd) {
    s32 ret;

    D_00F7EA00 = 0;
    if ((ret = func_001A5CC8(fd)) == -1 && D_00F7EA00 != 0) {
        *ptr = D_00F7EA00;
    }
    return ret;
}

s32 ovl_netgui_a_func_001A37A8(s32 *ptr, s32 arg1, s32 arg2) {
    s32 ret;

    D_00F7EA00 = 0;
    if ((ret = func_001A5D98(arg1, arg2)) == -1 && D_00F7EA00 != 0) {
        *ptr = D_00F7EA00;
    }
    return ret;
}

s32 func_001A3928(s32 *ptr, s32 incr) {
    s32 ret;

    D_00F7EA00 = 0;
    if ((ret = func_001A5CE0(incr)) == 0xFFFFFFFF && D_00F7EA00 != 0) {
        *ptr = D_00F7EA00;
    }
    return ret;
}
