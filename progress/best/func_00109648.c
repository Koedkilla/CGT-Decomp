extern s8 func_00375890[];
s32 func_00109648(s32 ch) {
    u32 base;
    if ((u32)(ch - 0x81) < 0x1FU || (u32)(ch - 0xE0) < 0x1DU) return ch;
    if ((u32)(ch - 0x20) < 0x60U) {
        ch *= 2;
        base = (u32)(func_00375890 + 0x40);
        return ((s32)*(s8 *)((u32)ch + base) << 8) | *(s8 *)((u32)(ch + 1) + base);
    } else if ((u32)(ch - 0xA1) < 0x3FU) {
        ch *= 2;
        base = (u32)(func_00375890 + 0x40);
        return ((s32)*(s8 *)((u32)ch + base) << 8) | *(s8 *)((u32)(ch + 1) + base);
    }
    return ch;
}
