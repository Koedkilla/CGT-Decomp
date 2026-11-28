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

f32 func_004BDA78(f32, M2C_UNK);                    /* extern */

void func_002D5C28(void *arg0) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg0, f32 *, 4);
    if (!(temp_f12 < 1.0f)) {
        M2C_FIELD(arg0, f32 *, 0) = 1.0f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0) = func_004BDA78(temp_f12, 0x3F800000);
}
