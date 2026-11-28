/* machine draft (m2c), tried by autopilot */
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

f32 func_004BCE38(f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 var_f13;
    f32 var_f14;

    var_f13 = fparg1;
    var_f14 = fparg2;
    temp_f0 = var_f13 + var_f14;
    if ((fparg0 == 0.0f) || (fparg0 == 1.0f)) {
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return fparg0;
    }
    if (temp_f0 != 0.0f) {
        if (temp_f0 > 1.0f) {
            var_f14 /= temp_f0;
            var_f13 /= temp_f0;
        }
        temp_f1 = 1.0f / ((2.0f - var_f13) - var_f14);
        if (!(fparg0 < var_f13)) {
            if (fparg0 < (1.0f - var_f14)) {
                return temp_f1 * ((2.0f * fparg0) - var_f13);
            }
            temp_f12 = 1.0f - fparg0;
            return 1.0f - ((temp_f1 / var_f14) * temp_f12 * temp_f12);
        }
        return (temp_f1 / var_f13) * fparg0 * fparg0;
    }
    return fparg0;
}
