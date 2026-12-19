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

void func_00482538(void *arg0, f32 fparg1) {
    f32 var_f0;

    if ((fparg1 >= 0.2f) && (fparg1 < 0.785f)) {
        var_f0 = fparg1 * 1.2738853f;
    } else if (fparg1 > 1.68f) {
        var_f0 = fparg1 * 0.5952381f;
    } else {
        var_f0 = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0) = var_f0;
    M2C_FIELD(arg0, f32 *, 4) = 1.5f;
}
