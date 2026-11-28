extern s32 D_005E1358[];
extern s32 func_004BD898();

s32 func_004AFA70(s32 a0, s32 a1) {
    *(s32 **)(a0 + 0x8) = D_005E1358;
    if (a1 & 0x1) return func_004BD898(a0, a1 & 0x1);
}
