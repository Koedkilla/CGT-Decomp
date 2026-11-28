/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

s32 func_00181698();                                /* extern */
s32 func_001818B0(D_00628730_rec *);                /* extern */
s32 func_001B1C30(D_00628730_rec *, s32, s32);      /* extern */

s32 func_001ABD48(s32 arg0, s32 arg1) {
    s32 var_2;

    if (func_00181698() != 0) {
        var_2 = 0;
        if (func_001818B0(&D_00628730) == 0) {
            goto block_3;
        }
    } else {
block_3:
        var_2 = func_001B1C30(&D_00628730, arg0, arg1);
    }
    return var_2;
}
