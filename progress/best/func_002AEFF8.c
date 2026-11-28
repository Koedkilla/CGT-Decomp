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

s32 func_002AEFF8(u8 *arg0, u8 *arg1) {
    s32 var_2;
    u32 temp_3;
    u32 temp_8;
    u8 *var_4;
    u8 *var_5;
    u8 temp_6;
    u8 temp_7;
    void *temp_8_2;

    var_4 = arg0;
    var_5 = arg1;
    temp_7 = *var_4;
    temp_6 = *var_5;
    temp_8 = temp_7 & 0xFF;
    temp_3 = temp_6 & 0xFF;
    if (temp_3 < temp_8) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 1;
    }
    if (temp_8 == temp_3) {
        temp_8_2 = var_4 + *var_4;
        var_2 = temp_6 < temp_7;
        if ((u32) var_4 < (u32) temp_8_2) {
loop_6:
            var_5 += 1;
            var_4 += 1;
            if (var_2 == 0) {
                if ((u32) var_4 < (u32) temp_8_2) {
                    var_2 = (u8) *var_5 < (u8) *var_4;
                    goto loop_6;
                }
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
