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

f32 func_004BDE38();                                /* extern */

f32 func_004BDC40(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f0;
    f32 var_f21;

    var_f21 = fparg0;
    temp_f0 = func_004BDE38();
    temp_f0_2 = fabsf(temp_f0);
    if (fparg3 < temp_f0_2) {
        if (temp_f0_2 < fparg2) {
            var_f21 = fparg1;
            goto block_13;
        }
        if (!(temp_f0 < 0.0f)) {
            var_f21 += fparg2;
        } else {
            var_f21 -= fparg2;
        }
        var_f0 = var_f21;
        if (arg0 != 0) {
            if (var_f21 >= 360.0f) {
                do {
                    var_f21 -= 360.0f;
                } while (var_f21 >= 360.0f);
            }
            var_f0 = var_f21;
            if (var_f21 < 0.0f) {
                do {
                    var_f21 += 360.0f;
                } while (var_f21 < 0.0f);
                goto block_13;
            }
        }
    } else {
block_13:
        var_f0 = var_f21;
    }
    return var_f0;
}
