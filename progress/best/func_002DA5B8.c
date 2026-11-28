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

void func_002DA5B8(void *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4) {
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    f32 var_f2;
    f32 var_f4;
    s32 temp_5;

    if (arg2 >= 0) {
        var_f1 = (f32) arg2;
    } else {
        var_f1 = 2.0f * (f32) ((arg2 & 1) | ((u32) arg2 >> 1));
    }
    temp_f5 = 1.0f / var_f1;
    if (arg1 >= 0) {
        var_f4 = (f32) arg1;
    } else {
        var_f4 = 2.0f * (f32) ((arg1 & 1) | ((u32) arg1 >> 1));
    }
    if (arg2 >= 0) {
        var_f2 = (f32) arg2;
    } else {
        var_f2 = 2.0f * (f32) ((arg2 & 1) | ((u32) arg2 >> 1));
    }
    temp_5 = arg1 + 1;
    temp_f2 = var_f4 / (2.0f * var_f2);
    temp_f3 = 1.0f - temp_f2;
    *arg3 = -((M2C_FIELD(arg0, f32 *, 0x20) * temp_f3) + (M2C_FIELD(arg0, f32 *, 0x28) * temp_f2));
    *arg4 = (M2C_FIELD(arg0, f32 *, 0x24) * temp_f3) + (M2C_FIELD(arg0, f32 *, 0x2C) * temp_f2);
    if (temp_5 >= 0) {
        var_f0 = (f32) temp_5;
    } else {
        var_f0 = 2.0f * (f32) ((temp_5 & 1) | ((u32) temp_5 >> 1));
    }
    *arg3 *= temp_f5 * var_f0;
    if (temp_5 >= 0) {
        var_f0_2 = (f32) temp_5;
    } else {
        var_f0_2 = 2.0f * (f32) ((temp_5 & 1) | ((u32) temp_5 >> 1));
    }
    *arg4 *= temp_f5 * var_f0_2;
}
