/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_00345868();                                /* extern */
extern s32 D_007A731C;
extern s32 D_007A7320;

f32 func_00429660(void) {
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_2;

    temp_2 = func_00345868() - D_007A731C;
    if (temp_2 >= 0) {
        var_f1_2 = (f32) temp_2;
    } else {
        var_f1_2 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    var_f1 = var_f1_2 * 0.001f;
    if ((D_007A7320 == 0) || (var_f1 > 1000.0f)) {
        var_f1 = 1000.0f;
    }
    return var_f1;
}
