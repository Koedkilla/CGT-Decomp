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

extern s32 D_005520E0;
extern f32 D_005520F0;

void func_0013EF98(void) {
    f32 temp_f0;

    if (D_005520E0 != 0) {
        temp_f0 = D_005520F0 + 0.25f;
        D_005520F0 = temp_f0;
        if (temp_f0 > 20.0f) {
            D_005520F0 = 20.0f;
        }
    }
}
