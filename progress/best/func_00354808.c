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

s32 func_00354808(s8 *arg0, s8 *arg1) {
    s8 *var_3;
    s8 *var_7;
    s8 temp_6;
    s8 temp_6_2;
    s8 var_2;

    var_7 = arg0;
    if (*arg0 != 0) {
        var_3 = arg1;
        var_2 = *var_7;
loop_2:
        temp_6 = *var_3;
        if (temp_6 != var_2) {
            if (temp_6 != 0) {
loop_4:
                var_3 += 1;
                temp_6_2 = *var_3;
                if (temp_6_2 != (s8) *var_7) {
                    if (temp_6_2 != 0) {
                        goto loop_4;
                    }
                }
                goto block_6;
            }
            goto block_7;
        }
block_6:
        if (*var_3 == 0) {
block_7:
            var_7 += 1;
            var_2 = *var_7;
            var_3 = arg1;
            if (var_2 != 0) {
                goto loop_2;
            }
        }
    }
    return var_7 - arg0;
}
