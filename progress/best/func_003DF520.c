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

void func_003DF520(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0) + M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 8);
    temp_f1 = temp_f2 * 0.16666667f;
    M2C_FIELD(arg0, f32 *, 0) = temp_f1;
    if (temp_f1 > 0.05f) {
        M2C_FIELD(arg0, f32 *, 0) = 0.05f;
    }
    temp_f1_2 = temp_f2 * 0.5f;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0);
    if (temp_f1_2 > 1.0f) {
        M2C_FIELD(arg0, f32 *, 4) = 1.0f;
        return;
    }
    if (temp_f1_2 < 0.3f) {
        temp_f0 = (temp_f1_2 * 3.3333333f) - 1.0f;
        M2C_FIELD(arg0, f32 *, 4) = (f32) (((temp_f0 * (temp_f0 * temp_f0)) + 1.0f) * 0.3f);
    }
}
