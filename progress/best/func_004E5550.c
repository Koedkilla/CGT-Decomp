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

s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_007FC240;
extern M2C_UNK D_007FC290;
extern M2C_UNK D_007FC480;

s32 func_004E5550(s32 arg0, s32 arg1) {
    s32 *temp_17;
    s32 var_2;

    temp_17 = (arg1 * 0x1C) + (arg0 * 0x70) + (&D_007FC290 + 0x10);
    var_2 = 0;
    if (*temp_17 != 0) {
        M2C_FIELD(&D_007FC480, s32 *, 0) = 0xE;
        M2C_FIELD(&D_007FC480, s32 *, 4) = arg0;
        M2C_FIELD(&D_007FC480, s32 *, 8) = arg1;
        M2C_FIELD(&D_007FC480, s32 *, 0x10) = 1;
        if (func_004D8BC0(&D_007FC240, 1, 0, &D_007FC480, 0x80, &D_007FC480, 0x80, 0, 0) >= 0) {
            *temp_17 = 0;
            var_2 = M2C_FIELD(&D_007FC480, s32 *, 0xC);
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_2;
        }
        return 0;
    }
    return var_2;
}
