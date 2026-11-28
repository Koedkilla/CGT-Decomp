/* identical to func_00399200 (matched), with its names changed by decompdecomp */
extern f32 D_0065E4F0[100];

/* fills the table with powers of 0.375 */
void func_003ACCC0(void) {
    f32 k = 0.375f;
    f32 f;
    s32 i;

    f = k;
    for (i = 0; i < 100; i++) {
        D_0065E4F0[i] = f;
        f *= k;
    }
}
