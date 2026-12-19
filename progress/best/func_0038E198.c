
u16 func_0038E198(void *base, s32 which, s32 mode) {
    u8 *sub;
    if (which == 0) sub = (u8 *)base + 0x50;
    else if (which == 1) sub = (u8 *)base + 0x90;
    else return 0xFFFF;
    if (sub[0x34] == 0) return 0xFFFF;
    if (mode == 1) return *(u16 *)(sub + 0x2A);
    return *(u16 *)(sub + 0x28);
}
