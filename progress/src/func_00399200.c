extern f32 D_00652AD0[100];

/* fills the table with powers of 0.375 */
void func_00399200(void) {
    f32 k = 0.375f;
    f32 f;
    s32 i;

    f = k;
    for (i = 0; i < 100; i++) {
        D_00652AD0[i] = f;
        f *= k;
    }
}
