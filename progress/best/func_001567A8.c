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

s32 func_001567A8(s32 arg0, s32 arg1) {
    s32 *var_3;
    s32 *var_6;
    s32 var_8;
    s32 var_9;
    u32 var_10;
    u32 var_7;

    if (arg1 > 0) {
        var_10 = 0;
        var_9 = 0;
        var_8 = 0;
loop_2:
        var_7 = 0;
        var_6 = var_8 + (arg0 + 0x70);
        var_3 = var_9 + (arg0 + 0x1FD8);
loop_3:
        if (arg1 != *var_3) {
            var_7 += 1;
            if (arg1 != *var_6) {
                var_6 += 0x28;
                var_3 += 0x28;
                if (var_7 >= 0x28U) {
                    var_10 += 1;
                    var_9 += 0x648;
                    var_8 += 0x648;
                    if (var_10 >= 5U) {
                        /* Duplicate return node #10. Try simplifying control flow for better match */
                        return 0;
                    }
                    goto loop_2;
                }
                goto loop_3;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 1;
        }
        return 1;
    }
    return 0;
}
