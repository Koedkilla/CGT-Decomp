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

s32 func_002B53E0(u8 *arg0) {
    s32 var_5;
    s32 var_5_2;
    s32 var_7;
    u32 var_6;
    u8 *temp_4;

    var_6 = 0;
    if (*arg0 == 0xFF) {
loop_2:
        var_6 += 1;
        var_5_2 = var_6 < 4U;
        if (var_5_2 != 0) {
            if (*(arg0 + var_6) != 0xFF) {

            } else {
                goto loop_2;
            }
        }
    } else {
        var_5_2 = 1;
    }
    var_7 = 0;
    temp_4 = arg0 + var_6;
    if (var_5_2 != 0) {
        var_5 = var_6 * 8;
        if (*temp_4 & 0x80) {
            var_7 = 1;
loop_9:
            if (var_7 < 8) {
                if (*temp_4 & (0x80 >> var_7)) {
                    var_7 += 1;
                    goto loop_9;
                }
                return var_5 + var_7;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_5 + var_7;
        }
    }
    var_5 = var_6 * 8;
    return var_5 + var_7;
}
