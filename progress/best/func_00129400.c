/* Text scale by display mode. Built by EE-GCC 2.9 -O2 -G0 (try_compiler: only the three soft-float
 * library names and the double constant's address still differ). */
extern f32 D_003252B0[3];
f32 func_00172960(void);

void func_00129400(u32 arg0) {
    switch (arg0) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
        D_003252B0[0] = 0.68f;
        break;
    case 1:
    case 3:
    case 5:
    case 7:
        D_003252B0[0] = 0.62f;
        break;
    }
    D_003252B0[0] *= func_00172960();
    D_003252B0[2] = D_003252B0[1] = D_003252B0[0] * 1.1;
}
