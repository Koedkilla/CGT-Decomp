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

s32 func_002AE678(u8 *arg0, u8 *arg1) {
    s32 temp_9;
    s32 var_10;
    s8 *var_4;
    s8 *var_5;
    s8 temp_3_2;
    s8 temp_6;
    u32 temp_7_2;
    u8 temp_3;
    void *temp_7;
    void *temp_8;

    temp_3 = *arg1;
    var_10 = 1;
    temp_7 = arg1 + temp_3;
    temp_9 = temp_3 - *arg0;
    var_5 = arg1 + 1;
    temp_8 = (temp_9 < 1) ? temp_7 : (temp_7 - temp_9);
    var_4 = arg0 + 1;
    if ((u32) var_5 < (u32) temp_8) {
loop_1:
        temp_6 = *var_4;
        temp_3_2 = *var_5;
        if (!(temp_3_2 & ~temp_6)) {
            var_5 += 1;
            var_10 = ((temp_3_2 ^ temp_6) != 0) ? 0 : var_10;
            var_4 += 1;
            if ((u32) var_5 >= (u32) temp_8) {
                goto loop_7;
            }
            goto loop_1;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
loop_7:
    if ((u32) var_5 < (u32) temp_7) {
        var_5 += 1;
        if (*var_5 != 0) {
            return 0;
        }
        goto loop_7;
    }
    if (var_10 != 0) {
        temp_7_2 = var_4 - temp_9;
        if (temp_9 < 0) {
loop_12:
            if ((u32) var_4 < temp_7_2) {
                var_4 += 1;
                if (*var_4 != 0) {
                    return 1;
                }
                goto loop_12;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_10 == 0;
        }
    }
    return var_10 == 0;
}
