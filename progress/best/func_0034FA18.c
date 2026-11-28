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

s32 func_0034FA18(u32 arg0) {
    f32 temp_f1;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f2;
    f32 var_f3;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;

    temp_2 = arg0 & 0xFF;
    if (temp_2 >= 0) {
        var_f1 = (f32) temp_2;
    } else {
        var_f1 = 2.0f * (f32) ((arg0 & 1) | ((u32) temp_2 >> 1));
    }
    temp_2_2 = arg0 >> 8;
    temp_3 = temp_2_2 & 0xFF;
    if (temp_3 >= 0) {
        var_f3 = (f32) temp_3;
    } else {
        var_f3 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_3 >> 1));
    }
    temp_2_3 = arg0 >> 0x10;
    temp_3_2 = temp_2_3 & 0xFF;
    if (temp_3_2 >= 0) {
        var_f2 = (f32) temp_3_2;
    } else {
        var_f2 = 2.0f * (f32) ((temp_2_3 & 1) | ((u32) temp_3_2 >> 1));
    }
    temp_2_4 = arg0 >> 0x18;
    if ((s32) temp_2_4 >= 0) {
        var_f1_2 = (f32) temp_2_4;
    } else {
        var_f1_2 = 2.0f * (f32) ((temp_2_4 & 1) | (arg0 >> 0x19));
    }
    var_f1_3 = var_f1_2 * 0.0078125f;
    if ((var_f1 * 0.003921569f) > 1.0f) {

    }
    if ((var_f3 * 0.003921569f) > 1.0f) {

    }
    if ((var_f2 * 0.003921569f) > 1.0f) {

    }
    if (var_f1_3 > 1.0f) {
        var_f1_3 = 1.0f;
    }
    temp_f1 = var_f1_3 * 255.0f;
    return (0x3F800000 << 0x18) + (M2C_BITWISE(s32, temp_f1) << 0x10) + (M2C_BITWISE(s32, temp_f1) << 8) + M2C_BITWISE(s32, temp_f1);
}
