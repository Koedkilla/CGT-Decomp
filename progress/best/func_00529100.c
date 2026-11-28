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

void func_00529100(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 *var_5;
    s64 temp_2;
    s64 temp_7;
    s64 var_8;
    void *temp_2_2;

    temp_7 = arg2 - arg3;
    var_8 = temp_7;
    var_5 = arg1 + (((s64) (temp_7 << 0x20) >> 0x20) * 4);
    if (var_8 < arg2) {
        do {
            temp_2 = (s64) (var_8 << 0x20) >> 0x20;
            var_8 += 1;
            temp_2_2 = (temp_2 * 4) + arg0;
            *var_5 = ((M2C_FIELD(temp_2_2, f32 *, 0) + M2C_FIELD(temp_2_2, f32 *, -0x78)) * -0.009720198f) + ((M2C_FIELD(temp_2_2, f32 *, -4) + M2C_FIELD(temp_2_2, f32 *, -0x74)) * -0.010517999f) + ((M2C_FIELD(temp_2_2, f32 *, -8) + M2C_FIELD(temp_2_2, f32 *, -0x70)) * -0.008347964f) + ((M2C_FIELD(temp_2_2, f32 *, -0xC) + M2C_FIELD(temp_2_2, f32 *, -0x6C)) * 0.0005860774f) + ((M2C_FIELD(temp_2_2, f32 *, -0x10) + M2C_FIELD(temp_2_2, f32 *, -0x68)) * 0.013089209f) + ((M2C_FIELD(temp_2_2, f32 *, -0x14) + M2C_FIELD(temp_2_2, f32 *, -0x64)) * 0.021705221f) + ((M2C_FIELD(temp_2_2, f32 *, -0x18) + M2C_FIELD(temp_2_2, f32 *, -0x60)) * 0.018416123f) + ((M2C_FIELD(temp_2_2, f32 *, -0x1C) + M2C_FIELD(temp_2_2, f32 *, -0x5C)) * 0.000339723f) + ((M2C_FIELD(temp_2_2, f32 *, -0x20) + M2C_FIELD(temp_2_2, f32 *, -0x58)) * -0.026079707f) + ((M2C_FIELD(temp_2_2, f32 *, -0x24) + M2C_FIELD(temp_2_2, f32 *, -0x54)) * -0.04555637f) + ((M2C_FIELD(temp_2_2, f32 *, -0x28) + M2C_FIELD(temp_2_2, f32 *, -0x50)) * -0.040306855f) + ((M2C_FIELD(temp_2_2, f32 *, -0x2C) + M2C_FIELD(temp_2_2, f32 *, -0x4C)) * 0.00050298346f) + ((M2C_FIELD(temp_2_2, f32 *, -0x30) + M2C_FIELD(temp_2_2, f32 *, -0x48)) * 0.07292628f) + ((M2C_FIELD(temp_2_2, f32 *, -0x34) + M2C_FIELD(temp_2_2, f32 *, -0x44)) * 0.15720089f) + ((M2C_FIELD(temp_2_2, f32 *, -0x38) + M2C_FIELD(temp_2_2, f32 *, -0x40)) * 0.22472885f) + (M2C_FIELD(temp_2_2, f32 *, -0x3C) * 0.25053596f);
            var_5 += 4;
        } while (var_8 < arg2);
    }
}
