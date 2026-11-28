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

s32 func_003DDD50(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    f32 temp_f12;
    f32 temp_f2;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;

    var_4 = 0;
    if (fparg1 == fparg3) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    var_3 = 0;
    if (fparg1 < fparg5) {
        var_3 = 1;
    }
    if (fparg3 < fparg5) {
        var_4 = 1;
    }
    var_4_2 = 0;
    if (var_3 != var_4) {
        var_3_2 = 0;
        if (fparg0 < fparg4) {
            var_3_2 = 1;
        }
        if (fparg2 < fparg4) {
            var_4_2 = 1;
        }
        if (var_3_2 & var_4_2) {
            return 1;
        }
        if ((var_3_2 | var_4_2) != 0) {
            temp_f12 = fparg2 - fparg0;
            var_2 = 0;
            if (temp_f12 != 0.0f) {
                temp_f2 = fparg3 - fparg1;
                var_2 = 1;
                if (!((temp_f2 * ((temp_f12 * (fparg3 - fparg5)) - (temp_f2 * (fparg2 - fparg4)))) > 0.0f)) {
                    var_2 = 0;
                }
            }
            return var_2;
        }
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
