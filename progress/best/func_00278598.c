
s32 func_00278598(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x6C);

    if (v == 0) {
        goto ret3;
    }
    if (v != 1) {
        return 0;
    }
ret3:
    return 3;
}
