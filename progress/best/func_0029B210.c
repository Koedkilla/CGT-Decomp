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

s32 func_004CC268(s32, s32);                        /* extern */

s32 func_0029B210(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, s32 *arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 spE8;
    s64 spF0;
    s64 spF8;
    s32 (*temp_2)(s32, s32, s64 *);
    s32 *var_16;
    s32 *var_17;
    s32 *var_19;
    s32 *var_20;
    s32 *var_3;
    s32 temp_4;
    s32 var_21;
    s32 var_22;
    s32 var_4;

    spE8 = arg5;
    spF0 = arg6;
    spF8 = arg7;
    if (arg2 != 0) {
        if (arg3 != 0) {
            var_21 = 0;
            if (*arg4 != 0) {
                var_3 = arg4;
                do {
                    var_3 += 8;
                    var_21 += 1;
                } while (*var_3 != 0);
            }
            var_22 = 0;
            var_4 = 0;
            if (var_21 > 0) {
                var_20 = arg4;
                var_19 = var_20;
loop_10:
                var_16 = arg1;
                var_17 = var_16;
loop_13:
                temp_4 = *var_16;
                if (temp_4 != 0) {
                    if (func_004CC268(temp_4, *var_19) != 0) {
                        var_17 += 0xC;
                        var_16 += 0xC;
                        goto loop_13;
                    }
                }
                temp_2 = M2C_FIELD(var_17, s32 (**)(s32, s32, s64 *), 4);
                var_4 = 0;
                if ((temp_2 == NULL) || (var_4 = temp_2(arg0, M2C_FIELD(var_17, s32 *, 8), &spE8), ((var_4 & M2C_FIELD(var_20, s32 *, 4)) == 0))) {
                    var_22 += 1;
                    var_19 += 8;
                    var_20 += 8;
                    if (var_22 >= var_21) {

                    } else {
                        goto loop_10;
                    }
                }
            }
            return (var_4 != 0) ? var_4 : 4;
        }
        goto block_4;
    }
block_4:
    return 2;
}
