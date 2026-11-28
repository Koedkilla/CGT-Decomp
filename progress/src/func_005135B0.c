u32 func_005135B0(s32 arg0, s32 arg1) {
    u32 x;
    u32 y;
    x = arg0 & 0xFFFF;
    y = arg1 & 0xFFFF;
    y = y - x;
    y = y - 1;
    y = y << 16;
    return y >> 31;
}
