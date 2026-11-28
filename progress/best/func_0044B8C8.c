/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_0044B8C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)(s32, s32), s32 *arg5) {
    s32 temp_16;
    s32 temp_2;
    s32 var_17;
    s32 var_18;
    s32 var_2;

    var_17 = arg2 - 1;
    var_18 = 0;
    *arg5 = 0;
    if (var_17 >= 0) {
        var_2 = var_17;
        do {
            temp_16 = var_2 >> 1;
            temp_2 = arg4((temp_16 * arg3) + arg1, arg0);
            if (temp_2 == 0) {
                *arg5 = 1;
            }
            if (temp_2 >= 0) {
                var_17 = temp_16 - 1;
            } else {
                var_18 = temp_16 + 1;
            }
            var_2 = var_18 + var_17;
        } while (var_17 >= var_18);
    }
    return (var_18 * arg3) + arg1;
}
