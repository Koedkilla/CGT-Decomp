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

void func_0016B5F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    s32 temp_12;
    s32 temp_12_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    s32 var_7;

    var_4 = arg0;
    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    temp_2 = var_4;
    if (var_6 < var_4) {
        var_4 = var_6;
        var_6 = temp_2;
    }
    temp_2_2 = var_5;
    if (var_7 < var_5) {
        var_5 = var_7;
        var_7 = temp_2_2;
    }
    temp_3 = *arg6;
    temp_12 = *arg4;
    if (temp_3 < temp_12) {
        *arg4 = temp_3;
        *arg6 = temp_12;
    }
    temp_3_2 = *arg7;
    temp_12_2 = *arg5;
    if (temp_3_2 < temp_12_2) {
        *arg5 = temp_3_2;
        *arg7 = temp_12_2;
    }
    if (*arg4 < var_4) {
        *arg4 = var_4;
    }
    if (*arg5 < var_5) {
        *arg5 = var_5;
    }
    if (var_6 < *arg6) {
        *arg6 = var_6;
    }
    if (var_7 < *arg7) {
        *arg7 = var_7;
    }
}
