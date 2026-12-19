extern u8 D_F57000[];
extern s32 D_00F50000[];
void func_0013B5D0(void) {
    s32 i = 255;
    u8 *p = D_F57000;
    p = p + i;
    do { *p = 0; --p; --i; } while (i >= 0);
    D_00F50000[0x1C40] = 0;
}
