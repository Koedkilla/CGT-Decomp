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

s32 func_004C7960(u8 *);                            /* extern */

s16 *func_004C5578(s16 *arg0, u8 *arg1, s32 arg2) {
    s16 *var_4;
    s32 temp_2;
    s32 temp_3;
    s32 var_16;
    u8 *var_17;
    u8 temp_2_2;

    var_17 = arg1;
    temp_2 = func_004C7960(var_17);
    temp_3 = (arg2 >= temp_2) ? temp_2 : (arg2 - 1);
    var_4 = arg0;
    if (temp_3 > 0) {
        var_16 = temp_3;
        do {
            temp_2_2 = *var_17;
            var_16 -= 1;
            var_17 += 1;
            *var_4 = (s16) temp_2_2;
            var_4 += 2;
        } while (var_16 != 0);
    }
    *var_4 = 0;
    return arg0;
}
