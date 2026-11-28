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

M2C_UNK *func_0054D338(M2C_UNK *arg0, s32 arg1) {
    M2C_UNK *var_4;
    s32 var_5;

    var_4 = arg0;
    var_5 = arg1;
    if (*var_4 != NULL) {
        do {
            var_4 = *var_4;
        } while (*var_4 != NULL);
    }
    if (var_4 != NULL) {
loop_3:
        if (var_5 != 0) {
            var_4 = M2C_FIELD(var_4, M2C_UNK **, 4);
            var_5 -= 1;
            if (var_4 == NULL) {
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_3;
        }
        return var_4;
    }
    return NULL;
}
