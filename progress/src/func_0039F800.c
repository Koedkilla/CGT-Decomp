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

void func_0039F800(s32 arg0, f32 fparg0, f32 fparg1) {
    void *temp_4;

    temp_4 = arg0 + 0x1E0;
    if (fparg0 >= 0.0f) {
        M2C_FIELD(temp_4, f32 *, 0x58) = fparg0;
    }
    if (fparg1 >= 0.0f) {
        M2C_FIELD(temp_4, f32 *, 0x5C) = fparg1;
    }
}
