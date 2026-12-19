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

M2C_UNK func_004D7F98(M2C_UNK);                     /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_004E6028(M2C_UNK);                     /* extern */
extern s32 D_0057D708;
extern s32 D_0057D714;
extern M2C_UNK D_007FC240;
extern M2C_UNK D_007FC480;

s32 func_004E51A0(void) {
    s32 var_2;

    if (D_0057D708 == 0) {
        return 1;
    }
    func_004E6028(0);
    M2C_FIELD(&D_007FC480, s32 *, 0) = 0xF;
    var_2 = 0;
    if (func_004D8BC0(&D_007FC240, 1, 0, &D_007FC480, 0x80, &D_007FC480, 0x80, 0, 0) >= 0) {
        func_004D7F98(0x80000019);
        if (M2C_FIELD(&D_007FC480, s32 *, 0xC) == 1) {
            D_0057D708 = 0;
        }
        var_2 = M2C_FIELD(&D_007FC480, s32 *, 0xC);
        D_0057D714 = 0;
    }
    return var_2;
}
