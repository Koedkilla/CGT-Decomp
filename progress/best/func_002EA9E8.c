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

s32 *func_002EA9E8(s32 *arg0) {
    s32 *var_4;
    s32 var_2;

    var_4 = arg0;
    if (var_4 != NULL) {
        var_2 = *var_4;
loop_2:
        if (var_2 & 1) {
            var_4 = M2C_FIELD(var_4, s32 **, 0x1C0);
            if (var_4 != NULL) {
                var_2 = *var_4;
                goto loop_2;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return NULL;
        }
        return var_4;
    }
    return NULL;
}
