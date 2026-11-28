extern u8 D_0037C2A8[];
extern u8 D_0037C2B0[];
extern u8 D_0037C2B8[];
extern s32 D_00325040[];
extern s32 D_00F639A0[];

s32 func_001ACFD8(void *, s32, s32, s32, s32, s32);
s32 func_001ACAF8(void *, void *, s32, s32, s32);

void func_0015E1A8(void)
{
    D_00F639A0[0] = func_001ACFD8(D_0037C2A8, 0x4807, 0, 0, 0, 0);
    if (D_00F639A0[0] == 0) {
        if (func_001ACAF8(D_0037C2B0, D_0037C2B8, 0, 0, 0) < 0) {
            D_00F639A0[0] = 1;
        }
    }
    if (D_00F639A0[0] == 0 || D_00F639A0[0] == 1) {
        D_00325040[0] |= 4;
    }
    if (D_00F639A0[0] == -0x13) {
        D_00F639A0[0] = 3;
    }
}
