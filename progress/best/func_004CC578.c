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

s32 func_004CC578(s32 arg0, s32 arg1) {
    s32 var_5;
    s8 *temp_4;
    s8 *var_3;

    var_5 = arg1 - 1;
    if (arg1 > 0) {
        var_3 = arg0 + var_5;
        if (*var_3 >= 0x35) {
            *var_3 = 0x30;
loop_3:
            var_5 -= 1;
            var_3 -= 1;
            if (var_5 > 0) {
                if (*var_3 == 0x39) {
                    *var_3 = 0x30;
                    goto loop_3;
                }
            }
            temp_4 = arg0 + var_5;
            if (*temp_4 == 0x39) {
                return 0;
            }
            *temp_4 = (u8) *temp_4 + 1;
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 1;
        }
    }
    return 1;
}
