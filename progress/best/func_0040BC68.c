/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

extern void *D_0055F988;

void func_0040BC68(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 temp_f6;
    f32 var_f0;

    temp_f6 = M2C_FIELD(arg0, f32 *, 0x1C);
    if (temp_f6 != 1.0f) {
        var_f0 = 1.0f;
        if (M2C_FIELD(arg0, s32 *, 4) & 4) {
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x14);
            temp_f0_2 = (temp_f0 * temp_f0) / M2C_FIELD(arg0, f32 *, 0x18);
            temp_f0_3 = (temp_f0_2 - M2C_FIELD(arg0, f32 *, 0x20)) / temp_f0_2;
            var_f0 = temp_f0_3 * temp_f0_3 * 1.3f;
            if (var_f0 < 0.02f) {
                var_f0 = 0.02f;
            } else if (var_f0 > 1.0f) {
                var_f0 = 1.0f;
            }
        }
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x20) * (1.0f - ((1.0f - (temp_f6 * var_f0)) * M2C_FIELD(D_0055F988, f32 *, 0xB0)));
        M2C_FIELD(arg0, f32 *, 0x20) = temp_f2;
        if (!(M2C_FIELD(arg0, f32 *, 0x14) < temp_f2)) {
            M2C_FIELD(arg0, f32 *, 0x1C) = 1.0f;
        }
    }
}
