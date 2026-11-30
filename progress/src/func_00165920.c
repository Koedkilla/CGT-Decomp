extern s32 D_00330738[];
void func_001656E8(s32 i);
void func_00165920(s32 *src) {
    s32 i;
    for (i = 0; i < 4; i++) {
        D_00330738[i] = src[i];
        func_001656E8(i);
    }
}
