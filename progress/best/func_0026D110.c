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

s32 func_001E7A88(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
s32 func_001E8CD8(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_001E9098(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_001FA1A0(s32, s32, M2C_UNK);               /* extern */
s32 func_00242928(s32);                             /* extern */
M2C_UNK func_00242958(s32, M2C_UNK);                /* extern */
M2C_UNK func_00242998(s32, M2C_UNK);                /* extern */
s32 func_00257198(s32, s32, s32, s32);              /* extern */

s32 func_0026D110(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 var_16;
    s32 var_2;

    if (arg3 != 0) {
        var_2 = 0;
        if (func_00242928(arg3) != 0) {
            if (arg0 != 0) {
                if (func_00257198(arg1, arg2, arg3, arg4) == 1) {
                    return 1;
                }
                func_00242998(arg3, 1);
                goto block_6;
            }
block_6:
            if (func_00242928(arg3) == 0) {
                var_16 = arg3;
            } else {
                temp_2 = func_001FA1A0(arg1, arg3, 1);
                var_16 = (temp_2 != 0) ? temp_2 : arg3;
            }
            if (var_16 != 0) {
                if (arg0 == 0) {
                    return func_001E8CD8(arg2, var_16, 1);
                }
                func_001E9098(arg1, var_16, 1, 1, 0);
                func_00242958(var_16, 1);
                var_2 = 1;
                if (func_001E7A88(arg2, var_16, 0, 0) == 0) {
                    goto block_13;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_2;
            }
block_13:
            if (arg0 != 0) {
                func_001E7A88(arg1, arg3, 0, 0);
            }
            goto block_15;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_2;
    }
block_15:
    var_2 = 0;
    return var_2;
}
