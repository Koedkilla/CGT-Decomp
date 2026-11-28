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

s32 func_001CAA38(s32, s32);                        /* extern */

s32 func_001CC528(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    if (arg2 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 1;
    }
    temp_16 = func_001CAA38(arg0, arg2);
    return func_001CAA38(arg0, arg1) < temp_16;
}
