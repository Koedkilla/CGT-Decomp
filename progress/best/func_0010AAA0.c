s32 func_001817A8(void);
extern s32 *D_005627C8;
extern s32 D_0054EF6C;
s32 func_0010AAA0(void) {
    s32 status;
    s32 one;
    s32 result;
    s32 test;
    status = func_001817A8();
    one = 1;
    result = one;
    if (status != one) {
        result = one;
        test = D_005627C8[0xCC / 4] ^ one;
        if (test != 0) result = 0;
    }
    if ((result ^ one) != 0) return D_0054EF6C;
    return one;
}
