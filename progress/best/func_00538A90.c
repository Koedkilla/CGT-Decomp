extern s32 D_005D5718[];
extern s32 func_004BD898();

s32 func_00538A90(s32 a0, s32 a1) {
    s32 r;
    *(s32 **)(a0 + 0xC) = D_005D5718;
    if (a1 & 0x1) r = func_004BD898(a0, a1 & 0x1);
    return r;
}
