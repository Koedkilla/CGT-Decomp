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

s32 func_001B3CD0(s32);                             /* extern */

s32 func_001B39F8(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x1064);
    temp_4 = temp_4_2 + 0x10;
    if (temp_4_2 != 0) {
        if (temp_4 != 0) {
            return func_001B3CD0(temp_4);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
