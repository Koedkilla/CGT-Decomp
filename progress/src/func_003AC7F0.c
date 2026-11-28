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

s32 func_003AC7F0(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4);
    if (temp_f0 > 0.0f) {
        temp_f0_2 = temp_f0 - fparg0;
        M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0_2;
        if (temp_f0_2 <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
            return 1;
        }
    }
    return 0;
}
