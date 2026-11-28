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

s32 func_00448D40(s8 *, s32);                       /* extern */

s32 func_00449988(s8 *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    s8 *temp_17;
    s8 *var_17;

    var_16 = arg1;
    var_17 = arg0;
loop_5:
    if ((var_16 <= 0) || (*var_17 == 0)) {
        if (var_16 != 0) {
            return *var_17 == 0;
        }
        goto block_9;
    }
    temp_2 = func_00448D40(var_17, var_16);
    temp_16 = var_16 - temp_2;
    if (temp_2 >= 0) {
        temp_17 = &var_17[temp_2];
        temp_2_2 = func_00448D40(temp_17, temp_16);
        var_16 = temp_16 - temp_2_2;
        if (temp_2_2 >= 0) {
            var_17 = &temp_17[temp_2_2];
            goto loop_5;
        }
    }
block_9:
    return 0;
}
