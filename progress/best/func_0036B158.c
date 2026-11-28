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

M2C_UNK func_0036B2B8(s32, s32, s32, M2C_UNK);      /* extern */

s32 func_0036B158(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_19;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_16;
    s32 var_18;
    s32 var_4;
    s32 var_5;
    s32 var_6;

    var_16 = arg5;
    var_18 = arg7;
    temp_5 = arg1 + arg3;
    temp_3 = var_16 + var_18;
    if (temp_5 < temp_3) {
        temp_3_2 = temp_3 - temp_5;
        if (temp_3_2 < var_18) {
            var_18 -= temp_3_2;
        } else {
            var_16 -= temp_3_2 - var_18;
            var_18 = 0;
        }
    }
    temp_19 = arg1 - var_16;
    if (var_16 >= arg1) {
        func_0036B2B8(arg0, arg4, arg1, 0);
        func_0036B2B8(arg2, arg4 + arg1, var_16 - arg1, 0);
        var_5 = arg6;
        var_4 = (arg2 + var_16) - arg1;
        var_6 = var_18;
        goto block_9;
    }
    if (var_18 >= temp_19) {
        func_0036B2B8(arg0, arg4, var_16, 0);
        func_0036B2B8(arg0 + var_16, arg6, temp_19, 0);
        var_4 = arg2;
        var_5 = (arg6 + arg1) - var_16;
        var_6 = var_18 - temp_19;
block_9:
        func_0036B2B8(var_4, var_5, var_6, 0);
    } else {
        func_0036B2B8(arg0, arg4, var_16, 0);
        func_0036B2B8(arg0 + var_16, arg6, var_18, 0);
    }
    return var_16 + var_18;
}
