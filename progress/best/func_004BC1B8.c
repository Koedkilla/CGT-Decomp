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

extern void *D_0055F988;

void func_004BC1B8(f32 *arg0) {
    f32 *temp_2;
    f32 *temp_2_2;
    f32 temp_f0;
    f32 var_f3;
    s32 temp_6;
    s32 var_5;
    s32 var_5_2;

    var_f3 = 0.0f;
    var_5 = 0;
    do {
        temp_6 = arg0 + 8;
        temp_2 = temp_6 + (var_5 * 4);
        var_5 += 1;
        var_f3 += *temp_2;
    } while (var_5 < 0xA);
    temp_f0 = var_f3 - (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 0.2f);
    *arg0 = temp_f0;
    if (temp_f0 < 0.0f) {
        *arg0 = 0.0f;
    }
    if (var_f3 != 0.0f) {
        var_5_2 = 0;
        do {
            temp_2_2 = temp_6 + (var_5_2 * 4);
            var_5_2 += 1;
            *temp_2_2 = (*temp_2_2 * *arg0) / var_f3;
        } while (var_5_2 < 0xA);
    }
    if (*arg0 > 3.9f) {
        *arg0 = 3.9f;
    }
}
