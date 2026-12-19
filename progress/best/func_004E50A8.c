/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_004D7F20(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_0057D710;
extern s32 D_0057D714;
extern M2C_UNK D_007FC240;
extern M2C_UNK D_007FC290;
extern M2C_UNK D_007FC480;
extern M2C_UNK func_004E5060;

s32 func_004E50A8(void) {
    s32 temp_16;
    s32 var_3;
    void *var_2;

    var_2 = &D_007FC290 + 0x84;
    var_3 = 3;
    do {
        M2C_FIELD(var_2, s32 *, -0x74) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, -0x6C) = 0;
        M2C_FIELD(var_2, s32 *, -0x70) = 0;
        M2C_FIELD(var_2, s32 *, -4) = 0;
        M2C_FIELD(var_2, s32 *, 4) = 0;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 0x1C;
    } while (var_3 >= 0);
    M2C_FIELD(&D_007FC480, s32 *, 0x10) = 0;
    M2C_FIELD(&D_007FC480, s32 *, 0) = 0x10;
    M2C_FIELD(&D_007FC480, s32 *, 0x14) = (s32) D_0057D714;
    if (func_004D8BC0(&D_007FC240, 1, 0, &D_007FC480, 0x80, &D_007FC480, 0x80, 0, 0) < 0) {
        return 0;
    }
    D_0057D710 = 0;
    temp_16 = func_004DC3F0();
    func_004D7F20(0x80000019, &func_004E5060, 0);
    if (temp_16 == 1) {
        func_004DC440();
    }
    return M2C_FIELD(&D_007FC480, s32 *, 0xC);
}
