s32 func_00345868(void);
extern s32 D_007A7318;
extern s32 D_007A7320;
f32 func_004295C0(void) {
    s32 delta = func_00345868() - D_007A7318;
    f32 elapsed;
    if (delta >= 0) {
        elapsed = (f32)delta;
    } else {
        delta = (delta & 1) | ((u32)delta >> 1);
        elapsed = (f32)delta;
        elapsed += elapsed;
    }
    elapsed *= 0.001f;
    if (D_007A7320 == 0 || elapsed > 1000.0f) {
        elapsed = 1000.0f;
    }
    return elapsed;
}
