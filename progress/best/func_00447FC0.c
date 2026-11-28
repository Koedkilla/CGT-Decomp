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

s32 func_00447ED8(M2C_UNK);                         /* extern */
s32 func_004C9FF8(s32);                             /* extern */

s32 func_00447FC0(s32 arg2) {
    s32 temp_2;

    temp_2 = func_00447ED8(0);
    if (temp_2 == 0) {
        return arg2;
    }
    return func_004C9FF8(temp_2);
}
