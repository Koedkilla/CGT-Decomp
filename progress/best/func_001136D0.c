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

s32 func_001136D0(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *var_4;
    s32 *var_5;
    s32 temp_3;
    s32 var_7;

    var_4 = arg0;
    var_5 = arg1;
    var_7 = 0;
loop_2:
    if (var_7 < arg2) {
        temp_3 = *var_4;
        if (temp_3 == *var_5) {
            var_5 += 4;
            if (temp_3 == 0) {
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return 0;
            }
            var_4 += 4;
            var_7 += 1;
            goto loop_2;
        }
        return var_7 + 1;
    }
    return 0;
}
