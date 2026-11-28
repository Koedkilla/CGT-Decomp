extern u8 D_0054EF00[];

s32 func_00109F60(s32 arg0, u32 arg1, s32 arg2) {
    if (arg2 != 0) {
        return *(s32 *)(D_0054EF00 + arg1 * 0xC + 8);
    }
    return *(s32 *)(D_0054EF00 + arg1 * 0xC + 4);
}
