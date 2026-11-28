extern s32 D_005E1340[];
extern s32 func_004BD898();

s32 func_004A9E98(s32 a0, s32 a1) {
    *(s32 **)(a0 + 0x18) = D_005E1340;
    if (a1 & 0x1) return func_004BD898(a0, a1 & 0x1);
}
