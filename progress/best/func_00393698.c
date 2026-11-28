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

s32 func_00393698(void *arg0, void *arg1) {
    u16 temp_3;
    void *var_2;
    void *var_4;

    var_4 = arg0;
    if (arg1 == NULL) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    if (arg1 == var_4) {
        return 1;
    }
    if (var_4 != NULL) {
loop_7:
        temp_3 = M2C_FIELD(var_4, u16 *, 0);
        if (M2C_FIELD(arg1, u16 *, 0) < temp_3) {
            var_2 = M2C_FIELD(var_4, void **, 4);
            if (var_2 == NULL) {
                M2C_FIELD(var_4, void **, 4) = arg1;
                return 1;
            }
            goto block_15;
        }
        if ((M2C_FIELD(arg1, u16 *, 0) != temp_3) || (M2C_FIELD(arg1, u16 *, 2) != M2C_FIELD(var_4, u16 *, 2))) {
            var_2 = M2C_FIELD(var_4, void **, 8);
            if (var_2 == NULL) {
                M2C_FIELD(var_4, void **, 8) = arg1;
                return 1;
            }
block_15:
            var_4 = var_2;
            if (var_4 != NULL) {
                goto loop_7;
            }
            /* Duplicate return node #18. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
    return 0;
}
