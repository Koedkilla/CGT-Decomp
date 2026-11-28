extern s32 D_005E1198[];
extern s32 func_004BD898();

s32 func_004A84E0(s32 a0, s32 a1) {
    *(s32 **)(a0 + 0x38) = D_005E1198;
    if (a1 & 0x1) return func_004BD898(a0, a1 & 0x1);
}
