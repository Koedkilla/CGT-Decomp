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

extern M2C_UNK (*D_00652694)(f32, f32);

void func_00396090(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_f0;

    if (D_00652694 != NULL) {
        temp_f0 = (f32) arg2;
        D_00652694(((f32) arg0 * 100.0f) / temp_f0, ((f32) arg1 * 100.0f) / temp_f0);
    }
}
