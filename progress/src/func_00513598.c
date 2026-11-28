s32 func_00513598(s32 arg0, s32 arg1) {
    s32 x;
    s32 y;
    x = arg0 & 0xFFFF;
    y = arg1 & 0xFFFF;
    return (s32)((u32)((y - x) << 16) >> 31);
}
