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

s32 func_00357A90(s32, s32);                        /* extern */

s32 func_00357B08(s32 arg0, s32 arg1, s32 *arg2) {
    s32 *var_17;
    s32 *var_3;
    s32 temp_2;
    s32 var_16;
    s32 var_18;
    u32 var_4;

    var_3 = arg2;
    var_4 = 0;
    do {
        *var_3 = 0;
        var_4 += 1;
        var_3 += 4;
    } while (var_4 < 0xAU);
    var_16 = arg1;
    var_17 = arg2;
    var_18 = 0;
    do {
        *var_17 = var_16;
        var_17 += 4;
        temp_2 = func_00357A90(arg0, var_16);
        var_18 += 1;
        var_16 += temp_2;
    } while (temp_2 != 0);
    return var_18;
}
