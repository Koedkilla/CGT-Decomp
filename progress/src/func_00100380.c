s32 D_006236C0;
u8 *D_006236C4;
extern u8 func_0037FF10[];

void func_00100380(void) {
    D_006236C0 ^= 1;
    D_006236C4 = func_0037FF10 + 0x170 + D_006236C0 * 0x300000;
}
