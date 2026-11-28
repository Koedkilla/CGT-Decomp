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

f32 func_0019A418(s32 arg0, f32 fparg0, f32 fparg1) {
    f32 temp_f1;
    f32 temp_f6;
    f32 var_f5;

    if ((M2C_BITWISE(s32, fparg0) & 0x7FFFFFFF) > 0x31FFFFFF) {
        var_f5 = fparg0 * fparg0;
        goto block_7;
    }
    if (M2C_ERROR(/* Read from unset register $f0 */) != 0) {
        var_f5 = fparg0 * fparg0;
block_7:
        temp_f6 = var_f5 * fparg0;
        temp_f1 = (var_f5 * ((var_f5 * ((var_f5 * ((var_f5 * 1.589691e-10f) + -2.505076e-8f)) + 0.0000027557314f)) + -0.0001984127f)) + 0.008333334f;
        if (arg0 == 0) {
            return fparg0 + (temp_f6 * ((var_f5 * temp_f1) + -0.16666667f));
        }
        return fparg0 - (((var_f5 * ((fparg1 * 0.5f) - (temp_f6 * temp_f1))) - fparg1) - (temp_f6 * -0.16666667f));
    }
    return fparg0;
}
