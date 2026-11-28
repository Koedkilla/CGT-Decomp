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

f32 *func_00123530();                               /* extern */
M2C_UNK func_001CCE98(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

f32 *func_001263A0(void *arg0) {
    f32 *temp_2;
    f32 temp_f0;

    temp_2 = func_00123530();
    temp_f0 = *temp_2;
    M2C_FIELD(arg0, f32 *, 0x58) = temp_f0;
    if (temp_f0 <= 0.0f) {
        func_001CCE98(arg0, 0, 0, 1, 0, 0x3F800000);
    }
    return temp_2 + 4;
}
