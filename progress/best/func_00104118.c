s32 func_00104118(u8 *arg0, u32 arg1) {
    s32 v = 0;

    if (arg1 < *(u32 *)(arg0 + 0x78)) {
        v = *(u32 *)(*(u8 **)(arg0 + 0x74) + arg1 * 0x34) & 1;
    }
    return v;
}
