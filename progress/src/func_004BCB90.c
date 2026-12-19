
f32 func_004BCBE0(f32, f32, f32);
f32 func_004BCB90(void *object, f32 amount) {
    f32 first;
    f32 second;
    volatile f32 *v = (volatile f32 *)object;
    if (amount < 0.0f) amount = 0.0f;
    if (amount > 1.0f) amount = 1.0f;
    first = v[0];
    second = *(f32 *)((u8 *)object + 4);
    return func_004BCBE0(amount, first, second);
}
