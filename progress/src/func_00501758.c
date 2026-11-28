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

s32 func_002C6A20();                                /* extern */
s32 func_002C6B50(s32, s32);                        /* extern */
s32 func_002CE758(s32, s32, s32);                   /* extern */

s32 func_00501758(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_002C6A20();
    if (temp_2 == 0) {
        return -1;
    }
    return func_002C6B50(temp_2, func_002CE758(arg0, arg1, arg2));
}
