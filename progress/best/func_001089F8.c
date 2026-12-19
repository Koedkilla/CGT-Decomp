extern u8 D_F887E0[];
s32 func_00109068(void *);
s32 func_001089F8(void) {
    u8 *base;
    base = D_F887E0;
    return func_00109068(base) != 0
        ? 0
        : (func_00109068(base + 0x824) == 0);
}
