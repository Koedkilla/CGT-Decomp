extern s32 D_005E0B60[];
extern s32 func_004BD898();

s32 func_00386078(s32 a0, s32 a1) {
    *(s32 **)(a0 + 0x7C) = D_005E0B60;
    if (a1 & 0x1) return func_004BD898(a0, a1 & 0x1);
}
