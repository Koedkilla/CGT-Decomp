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

M2C_UNK func_001E7A88(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_001E9098(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_001EB6E8(s32, s32);                        /* extern */
s32 func_00242928(s32);                             /* extern */
M2C_UNK func_00242958(s32, M2C_UNK);                /* extern */
M2C_UNK func_00242998(s32, M2C_UNK);                /* extern */
s32 func_00257198(s32, s32, s32, s32);              /* extern */

s32 func_0026CFF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_17;
    s32 var_2;

    if ((arg3 != 0) && (func_00242928(arg3) != 0)) {
        temp_17 = func_001EB6E8(arg2, arg3);
        if (arg0 != 0) {
            if (func_00257198(arg1, arg2, arg3, arg4) == 1) {
                var_2 = 1;
                if (temp_17 == 0) {
                    func_001E9098(arg1, arg3, 1, 1, 0);
                    return 1;
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return var_2;
            }
            if (temp_17 != 0) {
                func_00242998(arg3, 1);
                func_00242958(temp_17, 1);
                return 1;
            }
            func_001E9098(arg1, arg3, 1, 1, 0);
            func_001E7A88(arg2, arg3, 0, 0);
            goto block_9;
        }
block_9:
        return 1;
    }
    var_2 = 0;
    return var_2;
}
