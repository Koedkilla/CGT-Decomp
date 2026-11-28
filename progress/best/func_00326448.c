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

void func_00326448(void *arg0, s32 arg1) {
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f2;
    f32 var_f3;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x210);
    if (M2C_FIELD(temp_5, f32 *, 0x114) == 0.0f) {
        temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x14);
        if (temp_2 >= 0) {
            var_f0 = (f32) temp_2;
        } else {
            var_f0 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
        }
        M2C_FIELD(temp_5, f32 *, 0x114) = var_f0;
    }
    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x14);
    if (temp_2_2 >= 0) {
        var_f2 = (f32) temp_2_2;
    } else {
        var_f2 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
    }
    temp_f2 = M2C_FIELD(temp_5, f32 *, 0x10C);
    var_f0_2 = (var_f2 - M2C_FIELD(temp_5, f32 *, 0x114)) - M2C_FIELD(temp_5, f32 *, 0x110);
    if (temp_f2 < var_f0_2) {
        var_f0_2 = temp_f2;
    }
    if (var_f0_2 < 0.0f) {
        var_f0_2 = 0.0f;
    }
    var_f3 = 1.0f;
    temp_f1 = M2C_FIELD(temp_5, f32 *, 0x104);
    if (temp_f2 > 0.0f) {
        var_f3 = var_f0_2 / temp_f2;
    }
    M2C_FIELD(temp_5, f32 *, 0x100) = (f32) (temp_f1 + ((M2C_FIELD(temp_5, f32 *, 0x108) - temp_f1) * var_f3));
}
