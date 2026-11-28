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

s32 func_0016AFC8(void *arg0, s32 arg1) {
    M2C_UNK **temp_2;
    M2C_UNK *var_2;

    temp_2 = M2C_FIELD(arg0, M2C_UNK ***, 0x4C);
    if (temp_2 != arg1) {
        var_2 = *temp_2;
        if (var_2 == NULL) {
            return 0;
        }
loop_7:
        if (var_2 != arg1) {
            var_2 = *var_2;
            if (var_2 == NULL) {
                return 0;
            }
            goto loop_7;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
