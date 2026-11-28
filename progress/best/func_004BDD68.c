/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

f32 func_004BDD68(f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 var_f0;
    s32 var_condition_bit;

    if (fparg0 < fparg1) {
        var_f0 = fparg0 + fparg2;
        var_condition_bit = fparg1 < var_f0;
        goto block_2;
    }
    if (!(fparg1 < fparg0)) {
        return fparg1;
    }
    var_f0 = fparg0 - fparg2;
    var_condition_bit = var_f0 < fparg1;
block_2:
    if (var_condition_bit) {
        return fparg1;
    }
    return var_f0;
}
