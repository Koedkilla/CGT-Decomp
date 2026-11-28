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

s32 func_001B2030(s32);                             /* extern */
s32 func_001B39D0(M2C_UNK, s32);                    /* extern */
s32 func_001B3F60(M2C_UNK);                         /* extern */

s32 func_001B1FD0(s32 arg0) {
    if (func_001B3F60(0) < 0) {
        return 0 - func_001B2030(func_001B39D0(0, arg0));
    }
    return func_001B2030(arg0);
}
