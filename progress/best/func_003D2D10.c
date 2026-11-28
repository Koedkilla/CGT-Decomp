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

s32 func_003D2D10(void *arg0, s32 arg1) {
    s32 var_2;
    s8 temp_6;

    temp_6 = M2C_FIELD(arg0, s8 *, 0x7C);
    if (temp_6 >= 0) {
        if (arg1 == 0) {
            var_2 = 1;
            if (temp_6 == (M2C_FIELD(arg0, s8 *, 0x7F) - 1)) {
                /* Duplicate return node #3. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_2;
        }
        var_2 = 1;
        if (arg1 == 1) {
            var_2 = 0;
            if (temp_6 != M2C_FIELD(arg0, s8 *, 0x7E)) {
                var_2 = 1;
            }
        }
        return var_2;
    }
    return 0;
}
