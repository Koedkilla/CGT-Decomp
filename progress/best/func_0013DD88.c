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

s32 func_0013D5E0(s32 *);                           /* extern */
s32 func_0013D838(s32);                             /* extern */
M2C_UNK func_0013E060(s32 *, M2C_UNK);              /* extern */

s32 func_0013DD88(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    *arg3 = 1;
    if (arg0 == 2) {
        if (func_0013D838(arg2) == 1) {
            goto block_2;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 1;
    }
    if ((arg0 == 4) && (*arg1 == 1)) {
        if (func_0013D5E0(arg1) != 0) {
            func_0013E060(arg1, 1);
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 1;
        }
block_2:
        return 0;
    }
    return 1;
}
